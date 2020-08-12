clear; close all; clc;
%% Adiciona as funções auxiliares
addpath('importFunctions/');
addpath('evaluationFunctions/');

%% Carrega os dados do experimento
%     % Robo = 'RoboReal'; 
% Robo = 'Final';
%     %Robo = "TestesVelhos/";
% 
% Sinal = 'GBN_2/'; 
%     % Sinal = 'GBN/GBN_R0_4/';
%     %Sinal = "PRBS/PRBS_R0_";
%     %Sinal = "SINE/SINE_R0_";
%     %Sinal = "STEP/STEP_R0_";
%     %Sinal = "Teste_Reparametrizado";
% pastaDados = 'Testes';
% defaultEnd = split(pwd, '/MATLAB');
% Endereco = {defaultEnd{1} pastaDados Robo Sinal };
% Endereco = join(Endereco,'/');

Endereco = uigetdir(pwd,"Select the folder containing the experiment data");
[  ~   , VelX, VelXMed, PosXX,   ~  ] = importfileXY(Endereco+"/Data_"+"X.csv", [2, Inf]);
[  ~   , VelY, VelYMed, ~    , PosYY] = importfileXY(Endereco+"/Data_"+"Y.csv", [2, Inf]);
[Tempo , VelW, VelWMed, Angle]        =  importfileW(Endereco+"/Data_"+"W.csv", [2, Inf]);

%% Cria as estruturas de dados para usar na identificação dos modelos
sampleTime = (Tempo(end)-Tempo(1))/length(Tempo);
disp(sampleTime)

tipoModelo = "Posicao";
% tipoModelo = "Velocidade";

if tipoModelo == "Posicao"
    XRobo = iddata([PosXX,PosYY,Angle],[VelX,VelY,VelW],15e-3);
    XRobo.OutputName = {'Posição X', 'Posição Y', 'Angulo'};
    XRobo.OutputUnit = {'m','m','rad'};
else
    XRobo = iddata([VelXMed, VelYMed, VelWMed], [VelX,VelY,VelW], 15e-3);
    XRobo.OutputName = {'Vel X', 'Vel Y', 'Vel Ang'};
    XRobo.OutputUnit = {'m/s','m/s','rad/s'};
end

XRobo.InputName  = {'VX','VY','VW'};
XRobo.InputUnit  = {'m/s','m/s','rad/s'};

%Mostra os gráficos dos dados carregados
figure;
plot(XRobo(1:200));

%% Cria os modelos 
OptArx = arxOptions;
OptArx.Focus = 'prediction';
OptArmax = armaxOptions;
OptArmax.Focus = 'prediction';

orderNA = [2,3,4,5,6,7,8];
orderNB = [1,2,3,4,5,6,7];
orderNC = [1,2,3,4,5,6,7];
orderNK = [4 5 6 7 6 5 4];
% 4 5 6 7 6 5 4
Order = length(orderNA);
NA = ones(3,3);
NB = ones(3,3);
NC = ones(3,1);
NK = ones(3,3);

armaxModel = cell(Order);
arxModel = cell(Order);

for n=1:1:Order
    NA = orderNA(n)*ones(3,3);
    NB = orderNB(n)*ones(3,3);
    NC = orderNC(n)*ones(3,1);
    NK = orderNK(n)*ones(3,3);
    
   armaxModel{n} = armax(XRobo(1:length(PosXX)/2), [NA NB NC NK], OptArmax);
   armaxModel{n}.Name = strcat("Armax(", string(orderNA(n)), ",",...
                                         string(orderNB(n)), ",",...
                                         string(orderNC(n)),") with nK = ",...
                                         string(orderNK(n)));
                           
%    arxModel{n} = arx(XRobo(1:length(PosXX)/2),[NA, NB, NK], OptArx);
   arxModel{n} = oe(XRobo(1:length(PosXX)/2), [NA NB NK]);
   arxModel{n}.Name = strcat("Arx(", string(orderNA(n)), ",",...
                                     string(orderNB(n)), ") with nK =",...
                                     string(orderNK(n)));
end

%% Testa os modelos
meio = length(PosXX);
if mod(meio,2) ~= 0
    meio = meio -1;
    meio = meio/2;
else
    meio = meio/2;
end

% tf = (id2tf(arxModel{1,1}));
% pretty(tf)
pred = [1,5,10,20];
for n=1:1:4
    grafico = figure;
    grafico.WindowState = 'maximized';
    % [YP1 ,~,~] = ...
    compare(XRobo(meio:length(PosXX)), ...
           arxModel{1,1},...
           arxModel{2,1},...
           arxModel{3,1},... 
           arxModel{4,1},... 
           arxModel{5,1},... 
           arxModel{6,1},... 
           arxModel{7,1}, ...
           armaxModel{1,1},...
           armaxModel{2,1},...
           armaxModel{3,1},... 
           armaxModel{4,1},... 
           armaxModel{5,1},... 
           armaxModel{6,1},... 
           pred(n));
       %            armaxModel{7,1},...

    grid on;
%     saveas(gcf,strcat(Endereco, "Fig_", string(pred(n)), ".png"));
end

%%
fitARX = [0,0,0];%["X","Y","$\theta$"];
fitARMAX = fitARX;

for n=1:1:4
    %grafico = figure;
    %grafico.WindowState = 'maximized';
    % [YP1 ,~,~] = ...
    [~, fit, ~] = compare(XRobo(meio:length(PosXX)), ...
           arxModel{1,1},...
           arxModel{2,1},...
           arxModel{3,1},... 
           arxModel{4,1},... 
           arxModel{5,1},... 
           arxModel{6,1},... 
           arxModel{7,1}, ...
           armaxModel{1,1},...
           armaxModel{2,1},...
           armaxModel{3,1},... 
           armaxModel{4,1},... 
           armaxModel{5,1},... 
           armaxModel{6,1},... 
           armaxModel{7,1},...
           pred(n));
       
    for i=1:1:7
        fitARX = [fitARX; fit{i,1}(1:3)'];
    end 

    
    for i=8:1:14
        fitARMAX = [fitARMAX; fit{i,1}(1:3)'];
    end 

%     fitARX(n,1:7) = fit(1:7,1);
%     fitARMAX(n,1:7) = fit(8:14,1);
    %grid on;
    %saveas(gcf,strcat(Endereco, "Fig_", string(pred(n)), ".png"));
end

writematrix(fitARX,'fitARX.csv','Delimiter',',')
% writematrix(fitARMAX,'fitARMAX.csv','Delimiter',',')

% aux = get(YP1{1}, 'OutputData');
% Xpred = aux(:,1);
% Ypred = aux(:,2);
% AngPred = aux(:,3);
% 
% mrse = MRSE(Xpred, PosXX(meio:end), Ypred, PosYY(meio:end), AngPred, Angle(meio:end))
% mvaf = MVAF(Xpred, PosXX(meio:end), Ypred, PosYY(meio:end), AngPred, Angle(meio:end))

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
corrcoef(VelX, VelY)
corrcoef(VelX, VelW)
corrcoef(VelW, VelY)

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

