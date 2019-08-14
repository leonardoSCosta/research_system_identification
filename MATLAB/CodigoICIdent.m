clear all; close all;

Endereco = "/home/leonardo/ic_identificacao/Testes/Linear_R0/Data_";
%Carrega os dados do experimento
[  ~   , VelX, VelXMed, PosXX,   ~  ] = importfileXY(Endereco+"X.csv", [2, Inf]);
[  ~   , VelY, VelYMed, ~    , PosYY] = importfileXY(Endereco+"Y.csv", [2, Inf]);
[Tempo , VelW, VelWMed, Angle]        =  importfileW(Endereco+"W.csv", [2, Inf]);

%% Cria as estruturas de dados para usar na identificação dos modelos
XRobo = iddata([PosXX,PosYY,Angle],[VelX,VelY,VelW],32e-3);

XRobo.InputName  = {'VX','VY','VW'};
XRobo.OutputName = {'Posição X', 'Posição Y', 'Angulo'};
XRobo.InputUnit  = {'m/s','m/s','m/s'};
XRobo.OutputUnit = {'m','m','rad'};

%Mostra os gráficos dos dados carregados
figure;
plot(XRobo);

%% Cria os modelos 
OptArx = arxOptions;
OptArx.Focus = 'prediction';
OptArmax = armaxOptions;
OptArmax.Focus = 'prediction';

Order = 5;
 NA = [Order Order Order;Order Order Order;Order Order Order];
 NB = [Order Order Order;Order Order Order;Order Order Order];
 NC = [Order ; Order ; Order ];
 NK = [1 1 1;1 1 1;1 1 1];

armaxModel = {};
arxModel = {};

for n=1:1:Order
    NA = [n+4 n+4 n+4;n+4 n+4 n+4;n+4 n+4 n+4];
    NB = [n+4 n+4 n+4;n+4 n+4 n+4;n+4 n+4 n+4];
    NC = [n+4 ; n+4 ; n+4 ];
   armaxModel{n} = armax(XRobo(1:length(PosXX)/2), [NA NB NC NK], OptArmax);
   armaxModel{n}.Name = "Armax_" + n;
   arxModel{n} = arx(XRobo(1:length(PosXX)/2),[NA, NB, NK], OptArx);
   arxModel{n}.Name = "Arx_" + n;
end

%% Testa os modelos
nPred = 10;
meio = length(PosXX);
if mod(meio,2) ~= 0
    meio = meio -1;
    meio = meio/2;
else
    meio = meio/2;
end

% meio = 1;

figure;
subplot(3,1,1);
% [YPred1 ,fitPred1 ,] = 
compare(XRobo(meio:length(PosXX)),...
       arxModel{1}, arxModel{2}, arxModel{3}, arxModel{4}, arxModel{5}, ...
       armaxModel{1}, armaxModel{2}, armaxModel{3}, armaxModel{4}, armaxModel{5}, 1);
grid on;
subplot(3,1,2);
% [YPred  ,fitPred  ,] = 
compare(XRobo(meio:length(PosXX)),...
       arxModel{1}, arxModel{2}, arxModel{3}, arxModel{4}, arxModel{5}, ...
       armaxModel{1}, armaxModel{2}, armaxModel{3}, armaxModel{4}, armaxModel{5}, nPred);
grid on;
%subplot(3,1,2);
% [Y2Pred ,fit2Pred ,] = 
% compare(XRobo(meio:length(PosXX)), arxModel, armaxModel, 2*nPred);
% grid on;
subplot(3,1,3);
% [Y10Pred,fit10Pred,] = 
compare(XRobo(meio:length(PosXX)),...
       arxModel{1}, arxModel{2}, arxModel{3}, arxModel{4}, arxModel{5}, ...
       armaxModel{1}, armaxModel{2}, armaxModel{3}, armaxModel{4}, armaxModel{5}, 10*nPred);
grid on;

% aux = get(Y2Pred, 'OutputData');
% Xpred = aux(:,1);
% Ypred = aux(:,2);
% AngPred = aux(:,3);
% 
% mrse = MRSE(Xpred, PosXX, Ypred, PosYY, AngPred, Angle)
% mvaf = MVAF(Xpred, PosXX, Ypred, PosYY, AngPred, Angle)

% figure;
% bodeplot(idtf(m1arxX));
% figure;
% subplot(2,1,1);
% compare(XRobo2(1:length(PosXX2)),m1arxX,nPred);
% grid on;
% subplot(2,1,2);
% compare(XRobo2(1:length(PosXX2)),m1arxX,1);
% grid on;

% YF = forecast(m1arxX, XRobo(meio:length(PosXX)), 100);
% figure;
% plot(YF); 

%% Salva o modelo gerado num arquivo
ASize = size(arxModel.A);
BSize = size(arxModel.B);

fileID = fopen('ARXModel.arx','w');
%fprintf(fileID, 'Generated Arx Model\n');
fprintf(fileID, 'Matrix A=%dx%d\n', ASize(1,1), ASize(1,2));
fprintf(fileID, '%d %d %d ,%d %d %d ,%d %d %d :\n%d %d %d ,%d %d %d ,%d %d %d :\n%d %d %d ,%d %d %d ,%d %d %d ;\n',...
    arxModel.A{1,1}, arxModel.A{1,2}, arxModel.A{1,3},...
    arxModel.A{2,1}, arxModel.A{2,2}, arxModel.A{2,3},...
    arxModel.A{3,1}, arxModel.A{3,2}, arxModel.A{3,3});
fprintf(fileID, '\nMatrix B=%dx%d\n', BSize(1,1), BSize(1,2));
fprintf(fileID, '%d %d %d ,%d %d %d ,%d %d %d :\n%d %d %d ,%d %d %d ,%d %d %d :\n%d %d %d ,%d %d %d ,%d %d %d ;\n',...
    arxModel.B{1,1}, arxModel.B{1,2}, arxModel.B{1,3},...
    arxModel.B{2,1}, arxModel.B{2,2}, arxModel.B{2,3},...
    arxModel.B{3,1}, arxModel.B{3,2}, arxModel.B{3,3});
fclose(fileID);
type ARXModel.arx

% tf = d2c(idtf(m1arxX));
% ss = idss(m1arxX);
% tfXN = tf.Numerator{1,1}+tf.Numerator{1,2}+tf.Numerator{1,3};
% tfXD = tf.Denominator{1,1}+tf.Denominator{1,2}+tf.Denominator{1,3};
% tfYN = tf.Denominator{2,1}+tf.Denominator{2,2}+tf.Denominator{2,3};
% tfyD = tf.Numerator{2,1}+tf.Numerator{2,2}+tf.Numerator{2,3};
% tfWN = tf.Denominator{3,1}+tf.Denominator{3,2}+tf.Denominator{3,3};
% tfWD = tf.Numerator{3,1}+tf.Numerator{3,2}+tf.Numerator{3,3};

%% Calculo do coeficiente de correlacao entre as variaveis de entrada
%Para um sistema MIMO nao pode haver correlacao entre as entradas
% corrcoef(VelX, VelY)
% corrcoef(VelX, VelW)
% corrcoef(VelW, VelY)

%% Calculo da funcao de auto-covariancia dos sinais amostrados
%Serve para determinar se houve super-amostragem dos ssdados
% figure;
% [c,lags] = xcorr(PosXX,'normalized');
% plot(lags,c);
% title('Função de auto-covariância da posição X');
% figure;
% [c,lags] = xcorr(PosYY,'normalized');
% plot(lags,c);
% title('Função de auto-covariância da posição Y');
% figure;
% [c,lags] = xcorr(Angle,'normalized');
% plot(lags,c);
% title('Função de auto-covariância da posição angular');

