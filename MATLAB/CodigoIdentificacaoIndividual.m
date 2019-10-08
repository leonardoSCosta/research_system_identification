clear; close all;
% Robo = "RoboReal/"; 
%Robo = "gRSim/";
%Robo = "TestesVelhos/";
Robo = "Testes_Controlador/";

%Sinal = "GBN/GBN_R0"; 
%Sinal = "PRBS/PRBS_R0_";
%Sinal = "SINE/SINE_R0_";
%Sinal = "STEP/STEP_R0_";
Sinal = "Teste_4_1";
nTeste = "/";

Endereco = "/home/leonardo/ic_identificacao/Testes/" + Robo + Sinal + nTeste ;
%Carrega os dados do experimento
[  ~   , VelX, VelXMed, PosXX , PosYX  ] = importfileXY(Endereco+"Data_"+"X.csv", [2, Inf]);
[  ~   , VelY, VelYMed, PosXY , PosYY] = importfileXY(Endereco+"Data_"+"Y.csv", [2, Inf]);
[Tempo , VelW, VelWMed, Angle]       =  importfileW(Endereco+"Data_"+"W.csv", [2, Inf]);

%% Cria as estruturas de dados para usar na identificação dos modelos
ultimaPosX = ones(length(PosXX),2).*[PosXX(end),PosYX(end)];
ultimaPosY = ones(length(PosXY),2).*[PosXY(end) PosYY(end)];
PosX_X = [PosXX PosYX];
PosY_Y = [PosXY PosYY];

deslocamentoX = sqrt(sum(((ultimaPosX-PosX_X).*(ultimaPosX-PosX_X))')');
deslocamentoX = max(deslocamentoX) - deslocamentoX;
deslocamentoY = sqrt(sum(((ultimaPosY-PosY_Y).*(ultimaPosY-PosY_Y))')');
deslocamentoY = max(deslocamentoY) - deslocamentoY;

XRobo = iddata(deslocamentoX,VelX,32e-3,'InputName','Vx','OutputName','VxMedido',...
                                    'InputUnit','m/s','OutputUnit','m/s');
YRobo = iddata(deslocamentoY,VelY,32e-3,'InputName','Vy','OutputName','VyMedido',...
                                    'InputUnit','m/s','OutputUnit','m/s');
WRobo = iddata(Angle,VelW,32e-3,'InputName','Vw','OutputName','VwMedido',...
                                    'InputUnit','m/s','OutputUnit','m/s');

% XRobo.InputName  = {'VX','VY','VW'};
% XRobo.OutputName = {'Posição X', 'Posição Y', 'Angulo'};
% XRobo.InputUnit  = {'m/s','m/s','m/s'};
% XRobo.OutputUnit = {'m','m','rad'};

%Mostra os gráficos dos dados carregados
figure;
plot(XRobo);
figure;
plot(YRobo);
figure;
plot(WRobo);

%% Cria os modelos 
% OptArx = arxOptions;
% OptArx.Focus = 'prediction';
% OptArmax = armaxOptions;
% OptArmax.Focus = 'prediction';
% 
% Order = 2;
%  NA = [Order Order Order;Order Order Order;Order Order Order];
%  NB = [Order Order Order;Order Order Order;Order Order Order];
%  NC = [Order ; Order ; Order ];
%  NK = [1 1 1;1 1 1;1 1 1];
% 
% armaxModel = cell(Order);
% arxModel = cell(Order);
% 
% for n=1:1:Order
%     NA = [n+4 n+4 n+4;n+4 n+4 n+4;n+4 n+4 n+4];
%     NB = [n+4 n+4 n+4;n+4 n+4 n+4;n+4 n+4 n+4];
%     NC = [n+4 ; n+4 ; n+4 ];
%    armaxModel{n} = armax(XRobo(1:length(PosX)/2), [NA NB NC NK], OptArmax);
%    armaxModel{n}.Name = "Armax_" + n;
%    arxModel{n} = arx(XRobo(1:length(PosX)/2),[NA, NB, NK], OptArx);
%    arxModel{n}.Name = "Arx_" + n;
% end

%% Testa os modelos
% nPred = 10;
% meio = length(PosX);
% if mod(meio,2) ~= 0
%     meio = meio -1;
%     meio = meio/2;
% else
%     meio = meio/2;
% end
% 
% tf = (id2tf(arxModel{1}));
% pretty(tf)
% 
% grafico = figure;
% grafico.WindowState = 'maximized';
% [YP1 ,~,~] = ...
% compare(XRobo(meio:length(PosX))  , ...
%        arxModel{1}  , arxModel{2}  , ...
%        armaxModel{1}, tf, 1);
% grid on;
% saveas(gcf,Endereco+"Fig1.png");

% grafico = figure;
% grafico.WindowState = 'maximized';
% % [YPred  ,fitPred  ,] = ...
% compare(XRobo(meio:length(PosXX))  , ...
%        arxModel{1}  , arxModel{2}  , ...
%        armaxModel{1}, armaxModel{2}, nPred);
% grid on;
% saveas(gcf,Endereco+"Fig2.png");
% 
% grafico = figure;
% grafico.WindowState = 'maximized';
% % [Y10Pred,fit10Pred,] = ...
% compare(XRobo(meio:length(PosXX))  , ...
%        arxModel{1}  , arxModel{2}  , ...
%        armaxModel{1}, armaxModel{2}, 10*nPred);
% grid on;
% saveas(gcf,Endereco+"Fig3.png");
% 
% aux = get(YP1{1}, 'OutputData');
% Xpred = aux(:,1);
% Ypred = aux(:,2);
% AngPred = aux(:,3);

% mrse = MRSE(Xpred, PosX(meio:end), Ypred, PosY(meio:end), AngPred, Angle(meio:end))
% mvaf = MVAF(Xpred, PosX(meio:end), Ypred, PosY(meio:end), AngPred, Angle(meio:end))

% figure;
% bodeplot(idtf(m1arxX));

% YF = forecast(m1arxX, XRobo(meio:length(PosXX)), 100);
% figure;
% plot(YF); 

%% Salva o modelo gerado num arquivo
% ASize = size(arxModel.A);
% BSize = size(arxModel.B);
% 
% fileID = fopen('ARXModel.arx','w');
% fprintf(fileID, 'Matrix A=%dx%d\n', ASize(1,1), ASize(1,2));
% fprintf(fileID, '%d %d %d ,%d %d %d ,%d %d %d :\n%d %d %d ,%d %d %d ,%d %d %d :\n%d %d %d ,%d %d %d ,%d %d %d ;\n',...
%     arxModel.A{1,1}, arxModel.A{1,2}, arxModel.A{1,3},...
%     arxModel.A{2,1}, arxModel.A{2,2}, arxModel.A{2,3},...
%     arxModel.A{3,1}, arxModel.A{3,2}, arxModel.A{3,3});
% fprintf(fileID, '\nMatrix B=%dx%d\n', BSize(1,1), BSize(1,2));
% fprintf(fileID, '%d %d %d ,%d %d %d ,%d %d %d :\n%d %d %d ,%d %d %d ,%d %d %d :\n%d %d %d ,%d %d %d ,%d %d %d ;\n',...
%     arxModel.B{1,1}, arxModel.B{1,2}, arxModel.B{1,3},...
%     arxModel.B{2,1}, arxModel.B{2,2}, arxModel.B{2,3},...
%     arxModel.B{3,1}, arxModel.B{3,2}, arxModel.B{3,3});
% fclose(fileID);
% type ARXModel.arx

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

