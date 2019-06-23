clear;
Endereco = "/home/robofei/ic_identificacao/Testes/T1Real/Data_11:45_";
%Carrega os dados do experimento
[TempoX, VelX, VelXMed, PosXX, PosYX] = importfileXY(Endereco+"X.csv", [2, Inf]);
[TempoY, VelY, VelYMed, PosXY, PosYY] = importfileXY(Endereco+"Y.csv", [2, Inf]);
[TempoZ, VelW, VelWMed, Angle] = importfileW(Endereco+"W.csv", [2, Inf]);

% Endereco = "/home/robofei/ic_identificacao/Testes/Pred/";
% [TempoX2, VelX2, VelXMed2, PosXX2, PosYX2] = importfileXY(Endereco+"X.csv", [2, Inf]);
% [TempoY2, VelY2, VelYMed2, PosXY2, PosYY2] = importfileXY(Endereco+"Y.csv", [2, Inf]);
%Cria as estruturas de dados para usar na identificação dos modelos
XRobo = iddata([PosXX,PosYX,Angle],[VelX,VelY,VelW],10e-3);
% XRobo2 = iddata([PosXX2,PosYX2],[VelX2,VelY2],10e-3);
% YRobo2 = iddata([PosXY2,PosYY2],[VelX2,VelY2],10e-3);

XRobo.InputName = {'VX','VY','VW'};
XRobo.OutputName = {'Posição X', 'Posição Y', 'Angulo'};

%Mostra os gráficos dos dados carregados
 figure;
 plot(XRobo);

%Cria os modelos no formato de função de transferência
Opt = arxOptions;
Opt.Focus = 'prediction';
m1arxX = arx(XRobo(1:length(PosXX)/2),[[2 2 2;2 2 2;2 2 2] ,[2 2 2;2 2 2;2 2 2],[1 1 1;1 1 1;1 1 1]], Opt);
%Testa os modelos

nPred = 15;
figure;
subplot(2,1,1);
compare(XRobo(length(PosXX)/2+1:length(PosXX)),m1arxX,nPred);
grid on;
subplot(2,1,2);
compare(XRobo(length(PosXX)/2+1:length(PosXX)),m1arxX,1);
grid on;

TF = idtf(m1arxX);
figure;
bodeplot(TF);
% figure;
% subplot(2,1,1);
% compare(XRobo2(1:length(PosXX2)),m1arxX,nPred);
% grid on;
% subplot(2,1,2);
% compare(XRobo2(1:length(PosXX2)),m1arxX,1);
% grid on;

fileID = fopen('Model.mdl','w');
fprintf(fileID, 'Generated Arx Model\n');
fprintf(fileID, 'Matrix A\n');
fprintf(fileID, '%d %d %d,%d %d %d,%d %d %d,\n%d %d %d,%d %d %d,%d %d %d %d,\n%d %d %d,%d %d %d,%d %d %d;\n',...
    m1arxX.A{1,1}, m1arxX.A{1,2}, m1arxX.A{1,3},...
    m1arxX.A{2,1}, m1arxX.A{2,2}, m1arxX.A{2,3},...
    m1arxX.A{3,1}, m1arxX.A{3,2}, m1arxX.A{3,3});
fprintf(fileID, '\nMatrix B\n');
fprintf(fileID, '%d %d %d,%d %d %d,%d %d %d,\n%d %d %d,%d %d %d,%d %d %d %d,\n%d %d %d,%d %d %d,%d %d %d;\n',...
    m1arxX.B{1,1}, m1arxX.B{1,2}, m1arxX.B{1,3},...
    m1arxX.B{2,1}, m1arxX.B{2,2}, m1arxX.B{2,3},...
    m1arxX.B{3,1}, m1arxX.B{3,2}, m1arxX.B{3,3});
fclose(fileID);
type Model.mdl
