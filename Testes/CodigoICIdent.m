clear;
Endereco = "/home/leonardo/Desktop/Testes/T7/Data_15:31_";
%Carrega os dados do experimento
[TempoX, VelX, VelXMed, PosXX, PosYX] = importfileXY(Endereco+"X.csv", [2, Inf]);
[TempoY, VelY, VelYMed, PosXY, PosYY] = importfileXY(Endereco+"Y.csv", [2, Inf]);
[TempoZ, VelW, VelWMed, Angle] = importfileW(Endereco+"W.csv", [2, Inf]);
%Cria as estruturas de dados para usar na identificação dos modelos
XRobo = iddata([PosXX,PosYX],[VelX,VelY],10e-3);
YRobo = iddata([PosXY,PosYY],[VelX,VelY],10e-3);
WRobo = iddata(Angle,VelW,10e-3);

XRobo.InputName = {'VX','VY'};
XRobo.OutputName = {'Posição X', 'Posição Y'};
YRobo.InputName = {'VX','VY'};
YRobo.OutputName = {'Posição X', 'Posição Y'};
WRobo.InputName = {'VAngular'};
WRobo.OutputName = {'Angulo'};

%Mostra os gráficos dos dados carregados
% figure;
% plot(XRobo);
% figure;
% plot(YRobo);
% figure;
% plot(WRobo);

%Cria os modelos no formato de função de transferência
Opt = arxOptions;
Opt.Focus = 'prediction';
%na = [6 6;5 5];%[X X; Y Y]
%nb = [6 6;6 6];%[VelX VelY; VelX VelY]
%nk = [1 1;1 1];

m1arxX = arx(XRobo(1:length(PosXX)/2),[[2 2;2 2] ,[2 2;2 2],[1 1;1 1]], Opt);
%m2arxX = arx(XRobo(1:length(PosXX)), [na,nb,nk], Opt);

%m1arxY = arx(YRobo(1:length(PosYY)),[[2 2;2 2] ,[2 2;2 2],[2 2;2 2]], Opt);
%m2arxY = arx(YRobo(1:length(PosYY)),[na,nb,nk], Opt);

%m1armaxW = armax(WRobo(1:800,'Angulo',3),'na',4,'nb',[4 4 4],'nc',2,'nk',[1 1 1]);
%m2armaxW = armax(WRobo(1:800,'Angulo',3),'na',NA,'nb',NB,'nc',NC,'nk',NK);

%Testa os modelos
%figure;
%compare(XRobo(1:length(PosXX)), m1arxX);
figure;
compare(XRobo(length(PosXX)/2+1:length(PosXX)),m1arxX,100);
figure;
compare(XRobo(length(PosXX)/2+1:length(PosXX)),m1arxX,1);
%figure;
%compare(YRobo(1:length(PosYY)), m1arxY, m2arxY);
%figure;
%compare(WRobo(800:1750), m1armaxW, m2armaxW);