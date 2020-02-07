% clear; close all; clc;
% Robo = "RoboReal/"; 
%Robo = "gRSim/";
%Robo = "TestesVelhos/";
% Robo = "Testes_Controlador/";
% Robo = "TDP/";

% Sinal = "GBN/GBN_R0_2/"; 
%Sinal = "PRBS/PRBS_R0_";
%Sinal = "SINE/SINE_R0_";
%Sinal = "STEP/STEP_R0_";
% Sinal = "Teste_2/";

% Endereco = "/home/leonardo/ic_identificacao/Testes/" + Robo + Sinal;

Endereco = uigetdir(pwd,"Select the folder containing the experiment data");

%Carrega os dados do experimento
[  ~   , VelX, VelXMed, PosXX , PosYX  ] = importfileXY(Endereco+"/Data_"...
                                                       +"X.csv", [2, Inf]);
[  ~   , VelY, VelYMed, PosXY , PosYY]   = importfileXY(Endereco+"/Data_"...
                                                       +"Y.csv", [2, Inf]);
[Tempo , VelW, VelWMed, Angle]           =  importfileW(Endereco+"/Data_"...
                                                       +"W.csv", [2, Inf]);

%% Cria as estruturas de dados para usar na identificação dos modelos
% Normalização da entrada para partir do zero
% Tambem adiciona alguns zeros no inicio dos dados para nao ter problemas
PosicaoInicialX = PosXX(1);
PosicaoInicialY = PosYY(1);
AnguloInicial   = Angle(1);

DeslocamentoSaidaX   = PosXX - PosicaoInicialX;
DeslocamentoSaidaY   = PosYY - PosicaoInicialY;
DeslocamentoSaidaW   = Angle - AnguloInicial;

Tsample = 0.015;

% VelX = VelX * 2.5/100;
% VelY = VelY * 2.5/100;

% Normalização da saída para partir do zero
% Tambem adiciona alguns zeros no inicio dos dados para nao ter problemas
% PosXX = PosXX - PosXX(1);
% PosYY = PosYY - PosYY(1);

XRobo = iddata(DeslocamentoSaidaX,VelX,Tsample,'InputName','Vx','OutputName',...
                              'RobotPosX','InputUnit','m/s','OutputUnit','m');
YRobo = iddata(DeslocamentoSaidaY,VelY,Tsample,'InputName','Vy','OutputName',...
                              'RobotPosY','InputUnit','m/s','OutputUnit','m');
WRobo = iddata(DeslocamentoSaidaW,VelW,Tsample,'InputName','Vw','OutputName',...
                              'RobotAngle','InputUnit','rad/s','OutputUnit','rad');
                          
%% Mostra os gráficos dos dados carregados
subplot(2,3,1);
plot(XRobo);
grid on;
subplot(2,3,2);
plot(YRobo);
grid on;
subplot(2,3,3);
plot(WRobo);
grid on;

%% Cria os modelos 

% Transfer function estimation    
Options = tfestOptions;
Options.Display = 'off';
Options.WeightingFilter = [];
 
tfPosicaoXRobo = tfest(XRobo, 2, 0, Options, 'Ts', Tsample); % 2 polos e 0 zeros
tfPosicaoYRobo = tfest(YRobo, 2, 0, Options, 'Ts', Tsample); % 2 polos e 0 zeros
tfPosicaoWRobo = tfest(WRobo, 2, 0, Options, 'Ts', Tsample); % 2 polos e 0 zeros

%% Mostra as FTs e troca a variável de z^-1 para z

tfRobotX     = tf(tfPosicaoXRobo.Numerator, tfPosicaoXRobo.Denominator,...
                  Tsample,'Variable','z')
tfRobotY     = tf(tfPosicaoYRobo.Numerator, tfPosicaoYRobo.Denominator,...
                  Tsample,'Variable','z')
tfRobotTheta = tf(tfPosicaoWRobo.Numerator, tfPosicaoWRobo.Denominator,...
                  Tsample,'Variable','z')

%% Compara os modelos
subplot(2,3,4);
compare(XRobo(1:length(PosXX)), tfRobotX);
grid on;

subplot(2,3,5);
compare(YRobo(1:length(PosYY)), tfRobotY);
grid on;

subplot(2,3,6);
compare(WRobo(1:length(Angle)), tfRobotTheta);
grid on;