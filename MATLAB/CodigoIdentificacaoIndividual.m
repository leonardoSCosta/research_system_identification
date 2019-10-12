clear; close all;
% Robo = "RoboReal/"; 
%Robo = "gRSim/";
%Robo = "TestesVelhos/";
Robo = "Testes_Controlador/";

%Sinal = "GBN/GBN_R0"; 
%Sinal = "PRBS/PRBS_R0_";
%Sinal = "SINE/SINE_R0_";
%Sinal = "STEP/STEP_R0_";
Sinal = "POS_2";
nTeste = "/";

Endereco = "/home/leonardo/ic_identificacao/Testes/" + Robo + Sinal + nTeste ;
%Carrega os dados do experimento
[  ~   , VelX, VelXMed, PosXX , PosYX  ] = importfileXY(Endereco+"Data_"+"X.csv", [2, Inf]);
[  ~   , VelY, VelYMed, PosXY , PosYY] = importfileXY(Endereco+"Data_"+"Y.csv", [2, Inf]);
[Tempo , VelW, VelWMed, Angle]       =  importfileW(Endereco+"Data_"+"W.csv", [2, Inf]);

%% Cria as estruturas de dados para usar na identificação dos modelos

% Normalização da entrada para partir do zero
PosEntradaX = (1-PosXX(1))*ones(length(PosXX),1);
PosEntradaY = (0.6-PosYY(1))*ones(length(PosYY),1);

% Normalização da saída para partir do zero
PosXX = PosXX - PosXX(1);
PosYY = PosYY - PosYY(1);

XRobo = iddata(PosXX,PosEntradaX,32e-3,'InputName','Px','OutputName','PxMedido',...
                                    'InputUnit','m','OutputUnit','m');
YRobo = iddata(PosYY,PosEntradaY,32e-3,'InputName','Py','OutputName','PyMedido',...
                                    'InputUnit','m','OutputUnit','m');

%Mostra os gráficos dos dados carregados
figure;
plot(XRobo);
figure;
plot(YRobo);

%% Cria os modelos 
