clear;
Endereco = "/home/robofei/ic_identificacao/Testes/T7/Data_15:31_";
%Carrega os dados do experimento
[TempoX, VelX, VelXMed, PosXX, PosYX] = importfileXY(Endereco+"X.csv", [2, Inf]);
[TempoY, VelY, VelYMed, PosXY, PosYY] = importfileXY(Endereco+"Y.csv", [2, Inf]);
[TempoZ, VelW, VelWMed, Angle] = importfileW(Endereco+"W.csv", [2, Inf]);

Endereco = "/home/robofei/ic_identificacao/Testes/Pred/";
[TempoX2, VelX2, VelXMed2, PosXX2, PosYX2] = importfileXY(Endereco+"X.csv", [2, Inf]);
[TempoY2, VelY2, VelYMed2, PosXY2, PosYY2] = importfileXY(Endereco+"Y.csv", [2, Inf]);
%Cria as estruturas de dados para usar na identificação dos modelos
XRobo = iddata([PosXX,PosYX],[VelX,VelY],10e-3);
YRobo = iddata([PosXY,PosYY],[VelX,VelY],10e-3);
WRobo = iddata(Angle,VelW,10e-3);

XRobo2 = iddata([PosXX2,PosYX2],[VelX2,VelY2],10e-3);
YRobo2 = iddata([PosXY2,PosYY2],[VelX2,VelY2],10e-3);

XRobo.InputName = {'VX','VY'};
XRobo.OutputName = {'Posição X', 'Posição Y'};
YRobo.InputName = {'VX','VY'};
YRobo.OutputName = {'Posição X', 'Posição Y'};
WRobo.InputName = {'VAngular'};
WRobo.OutputName = {'Angulo'};

XRobo2.InputName = {'VX','VY'};
XRobo2.OutputName = {'Posição X', 'Posição Y'};
YRobo2.InputName = {'VX','VY'};
YRobo2.OutputName = {'Posição X', 'Posição Y'};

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

%m1armaxW = armax(WRobo(1:800,'Angulo',3),'na',4,'nb',[4 4 4],'nc',2,'nk',[1 1 1]);
%m2armaxW = armax(WRobo(1:800,'Angulo',3),'na',NA,'nb',NB,'nc',NC,'nk',NK);

%Testa os modelos
%compare(XRobo(length(PosXX)/2+1:length(PosXX)),m1arxX,100);
%figure;
%compare(XRobo(length(PosXX)/2+1:length(PosXX)),m1arxX,1);
nPred = 15;
figure;
subplot(2,1,1);
compare(XRobo(length(PosXX)/2+1:length(PosXX)),m1arxX,nPred);
grid on;
subplot(2,1,2);
compare(XRobo(length(PosXX)/2+1:length(PosXX)),m1arxX,1);
grid on;

figure;
subplot(2,1,1);
compare(XRobo2(1:length(PosXX2)),m1arxX,nPred);
grid on;
subplot(2,1,2);
compare(XRobo2(1:length(PosXX2)),m1arxX,1);
grid on;

fileID = fopen('Model.mdl','w');
fprintf(fileID, 'Generated Arx Model\n');
fprintf(fileID, 'Matrix A\n');
fprintf(fileID, '%d,a11=%d,a12=%d;%d,a21=%d,a22=%d\n%d,a31=%d,a32=%d;%d,a41=%d,a42=%d\n',m1arxX.A{1,1} ,m1arxX.A{1,2} ,m1arxX.A{2,1} ,m1arxX.A{2,2});
fprintf(fileID, 'Matrix B\n');
fprintf(fileID, '%d,b11=%d,b12=%d;%d,b21=%d,b22=%d\n%d,b31=%d,b32=%d;%d,b41=%d,b42=%d\n',m1arxX.B{1,1} ,m1arxX.B{1,2} ,m1arxX.B{2,1} ,m1arxX.B{2,2});
fclose(fileID);
type Model.mdl
