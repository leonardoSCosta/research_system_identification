clear; close all;
% Robo = "RoboReal/"; 
%Robo = "gRSim/";
%Robo = "TestesVelhos/";
Robo = "Testes_Controlador/";

% Sinal = "GBN/GBN_R0_2/"; 
%Sinal = "PRBS/PRBS_R0_";
%Sinal = "SINE/SINE_R0_";
%Sinal = "STEP/STEP_R0_";
Sinal = "Tamos25/";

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
PosicaoInicialX = PosXX(1);%0.251;
PosicaoInicialY = PosYY(1);%;-1.112;
DeslocamentoSaidaX   = PosXX - PosicaoInicialX;
DeslocamentoSaidaY   = PosYY - PosicaoInicialY;

Tsample = 0.025;

% VelX = VelX * 2.5/100;
% VelY = VelY * 2.5/100;

% Normalização da saída para partir do zero
% Tambem adiciona alguns zeros no inicio dos dados para nao ter problemas
PosXX = PosXX - PosXX(1);
PosYY = PosYY - PosYY(1);

XRobo = iddata(DeslocamentoSaidaX,VelX,Tsample,'InputName','Dx','OutputName',...
                              'DxOut','InputUnit','m','OutputUnit','m');
YRobo = iddata(DeslocamentoSaidaY,VelY,Tsample,'InputName','Dy','OutputName',...
                              'DyOut','InputUnit','m','OutputUnit','m');

%Mostra os gráficos dos dados carregados
% figure;
subplot(2,2,1);
plot(XRobo);
% figure;
subplot(2,2,2);
plot(YRobo);

%% Cria os modelos 

% Transfer function estimation    
Options = tfestOptions;          
Options.Display = 'off';          
Options.WeightingFilter = [];    
 Options.InitializeMethod = 'all'; 
 Options.InitialCondition = 'zero';
 
tfPosicaoXRobo = tfest(XRobo, 2, 2, Options) % 2 polos e 0 zeros
tfPosicaoYRobo = tfest(YRobo, 2, 2, Options) % 2 polos e 0 zeros
tfPX_Disc = c2d(tfPosicaoXRobo,Tsample,'zoh')
tfPY_Disc = c2d(tfPosicaoYRobo,Tsample,'zoh')
%% Compara os modelos
% figure;
subplot(2,2,3);
compare(XRobo(1:length(PosXX)), tfPosicaoXRobo, 1);
% figure;
subplot(2,2,4);
compare(YRobo(1:length(PosYY)), tfPosicaoYRobo, 1);
