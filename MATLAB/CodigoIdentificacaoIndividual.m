clear; close all;
% Robo = "RoboReal/"; 
%Robo = "gRSim/";
%Robo = "TestesVelhos/";
Robo = "Testes_Controlador/";

%Sinal = "GBN/GBN_R0"; 
%Sinal = "PRBS/PRBS_R0_";
%Sinal = "SINE/SINE_R0_";
%Sinal = "STEP/STEP_R0_";
Sinal = "POS_2/";

Endereco = "/home/leonardo/ic_identificacao/Testes/" + Robo + Sinal;
%Carrega os dados do experimento
[  ~   , VelX, VelXMed, PosXX , PosYX  ] = importfileXY(Endereco+"Data_"...
                                                       +"X.csv", [2, Inf]);
[  ~   , VelY, VelYMed, PosXY , PosYY]   = importfileXY(Endereco+"Data_"...
                                                       +"Y.csv", [2, Inf]);
[Tempo , VelW, VelWMed, Angle]           =  importfileW(Endereco+"Data_"...
                                                       +"W.csv", [2, Inf]);

%% Cria as estruturas de dados para usar na identificação dos modelos
% Normalização da entrada para partir do zero
% Tambem adiciona alguns zeros no inicio dos dados para nao ter problemas
PosEntradaX = [zeros(10,1) ; (1-PosXX(1))*ones(length(PosXX),1)];
PosEntradaY = [zeros(10,1) ; (0.6-PosYY(1))*ones(length(PosYY),1)];

% Normalização da saída para partir do zero
% Tambem adiciona alguns zeros no inicio dos dados para nao ter problemas
PosXX = [zeros(10,1) ; PosXX - PosXX(1)];
PosYY = [zeros(10,1) ; PosYY - PosYY(1)];

XRobo = iddata(PosXX,PosEntradaX,32e-3,'InputName','Px','OutputName',...
                              'PxMedido','InputUnit','m','OutputUnit','m');
YRobo = iddata(PosYY,PosEntradaY,32e-3,'InputName','Py','OutputName',...
                              'PyMedido','InputUnit','m','OutputUnit','m');

%Mostra os gráficos dos dados carregados
figure;
plot(XRobo);
figure;
plot(YRobo);

%% Cria os modelos 

% Transfer function estimation    
Options = tfestOptions;          
Options.Display = 'off';          
Options.WeightingFilter = [];    
                                  
tfPosicaoXRobo = tfest(XRobo, 2, 0, Options); % 2 polos e 0 zeros
tfPosicaoYRobo = tfest(YRobo, 2, 0, Options); % 2 polos e 0 zeros
%% Compara os modelos
figure;
compare(XRobo(1:length(PosXX)), tfPosicaoXRobo, 1);
figure;
compare(YRobo(1:length(PosYY)), tfPosicaoYRobo, 1);
