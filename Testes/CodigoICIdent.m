clear all; close all;
%Endereco = "/home/leonardo/ic_identificacao/Testes/TesteCampoTesteRoboCup/T1_Robo0/Data_07:15_";
Endereco = "/home/leonardo/ic_identificacao/Testes/T8/Data_19:25_";
%Carrega os dados do experimento
[TempoX, VelX, VelXMed, PosXX, PosYX] = importfileXY(Endereco+"X.csv", [2, Inf]);
[TempoY, VelY, VelYMed, PosXY, PosYY] = importfileXY(Endereco+"Y.csv", [2, Inf]);
[TempoZ, VelW, VelWMed, Angle] = importfileW(Endereco+"W.csv", [2, Inf]);

%Cria as estruturas de dados para usar na identificação dos modelos
XRobo = iddata([PosXX,PosYY,Angle],[VelX,VelY,VelW],10e-3);
%XRobo = iddata([PosXX,PosYX,Angle],[VelXMed,VelYMed,VelWMed],10e-3);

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

nPred = 10;
meio = length(PosXX);
if mod(meio,2) ~= 0
    meio = meio -1;
    meio = meio/2;
else
    meio = meio/2;
end

figure;
subplot(2,1,1);
compare(XRobo(meio:length(PosXX)),m1arxX,nPred);
grid on;
subplot(2,1,2);
compare(XRobo(meio:length(PosXX)),m1arxX,1);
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

tf = d2c(idtf(m1arxX));
ss= idss(m1arxX)
% tfXN = tf.Numerator{1,1}+tf.Numerator{1,2}+tf.Numerator{1,3};
% tfXD = tf.Denominator{1,1}+tf.Denominator{1,2}+tf.Denominator{1,3};
% tfYN = tf.Denominator{2,1}+tf.Denominator{2,2}+tf.Denominator{2,3};
% tfyD = tf.Numerator{2,1}+tf.Numerator{2,2}+tf.Numerator{2,3};
% tfWN = tf.Denominator{3,1}+tf.Denominator{3,2}+tf.Denominator{3,3};
% tfWD = tf.Numerator{3,1}+tf.Numerator{3,2}+tf.Numerator{3,3};

%Calculo do coeficiente de correlacao entre as variaveis de entrada
%Para um sistema MIMO nao pode haver correlacao entre as entradas
corrcoef(VelX, VelY)
corrcoef(VelX, VelW)
corrcoef(VelW, VelY)

%Calculo da funcao de auto-covariancia dos sinais amostrados
%Serve para determinar se houve super-amostragem dos dados
[c,lags] = xcorr(PosXX,'normalized');
plot(lags,c)
figure
[c,lags] = xcorr(PosYY,'normalized');
plot(lags,c)
figure
[c,lags] = xcorr(Angle,'normalized');
plot(lags,c)

