%% Faz a analise de linearidade do robô
%% Incício
clear; close all;
%% Adiciona as funções auxiliares
addpath('importFunctions/');

%% Lê os dados do teste de linearidade
% Robo = "RoboReal/";
% Robo = "Final/";
% Robo = "gRSim/";

% Sinal = "SINE/";
% Sinal = "SINE_2/";

% nTeste = "Linearidade_2/";
% nTeste = "";

% Endereco = "/home/leonardo/ic_identificacao/Testes/" + Robo + Sinal + nTeste ;
Endereco = uigetdir(pwd,"Select the folder containing the experiment data");
%Carrega os dados do experimento
[TempoX , VelX, VelXMed, PosXX,   ~  ] = importfileXY(Endereco+"/Data_X.csv", [2, Inf]);
[TempoY , VelY, VelYMed, ~    , PosYY] = importfileXY(Endereco+"/Data_Y.csv", [2, Inf]);
[TempoW , VelW, VelWMed, Angle]        =  importfileW(Endereco+"/Data_W.csv", [2, Inf]);

%% Ajusta a escala da Velocity enviada
% VelX = VelX * 2.5/100;
% VelY = VelY * 2.5/100;
% VelW = VelW * 6.5/100;

filter = filterData;
filterCoef = filter.Numerator;

VelXMed = conv(filterCoef, VelXMed);
VelYMed = conv(filterCoef, VelYMed);
VelWMed = conv(filterCoef, VelWMed);
VelXMed = VelXMed(1:length(TempoX));
VelYMed = VelYMed(1:length(TempoY));
VelWMed = VelWMed(1:length(TempoW));

%% Gera os gráficos

figure;
subplot(3,1,1);
plot(TempoX, VelX, 'r', TempoX, VelXMed, 'b-');
ylim([-1.5 1.5]);
grid on; box on;
title('X Axis','FontSize',12,'Interpreter','Latex');
xlabel('Time [s]','FontSize',16,'Interpreter','Latex');
ylabel('Velocity $[\frac{m}{s}]$','FontSize',16,'Interpreter','Latex')
legend('$V_{in}$', '$V_{out}$','FontSize',16,'Interpreter','Latex');
% saveas(gcf,Endereco+"Vx.png");

a = get(gca,'XTickLabel');  
set(gca,'XTickLabel',a,'fontsize',12)

a = get(gca,'YTickLabel');  
set(gca,'YTickLabel',a,'fontsize',12)

% figure;
subplot(3,1,2);
plot(TempoY, VelY, 'r', TempoY, VelYMed, 'b-');
grid on; box on;
title('Y Axis','FontSize',12,'Interpreter','Latex');
xlabel('Time [s]','FontSize',16,'Interpreter','Latex');
ylabel('Velocity $[\frac{m}{s}]$','FontSize',16,'Interpreter','Latex')
legend('$V_{in}$','$V_{out}$','FontSize',16,'Interpreter','Latex');
% saveas(gcf,Endereco+"Vy.png");

a = get(gca,'XTickLabel');  
set(gca,'XTickLabel',a,'fontsize',12)

a = get(gca,'YTickLabel');  
set(gca,'YTickLabel',a,'fontsize',12)

% figure;
subplot(3,1,3);
plot(TempoW, VelW, 'r', TempoW, VelWMed, 'b-');
grid on; box on;
title('$\theta$ Axis','FontSize',12,'Interpreter','Latex');
xlabel('Time [s]','FontSize',16,'Interpreter','Latex');
ylabel('Velocity $[\frac{rad}{s}]$','FontSize',16,'Interpreter','Latex')
legend('$V_{in}$','$V_{out}$','FontSize',16,'Interpreter','Latex');
% saveas(gcf,Endereco+"GraphLIN.png");

a = get(gca,'XTickLabel');  
set(gca,'XTickLabel',a,'fontsize',12)

a = get(gca,'YTickLabel');  
set(gca,'YTickLabel',a,'fontsize',12)

%% Gera os gráficos da Transformada de Fourier do sinal
% Frequência de amostragem em rad/s
fsX = 1/(TempoX(end)/length(TempoX));
fsY = 1/(TempoY(end)/length(TempoY));
fsW = 1/(TempoW(end)/length(TempoW));

% Transformada de Fourier
fftXMed = fft(VelXMed);
fftYMed = fft(VelYMed);
fftWMed = fft(VelWMed);

fftX = fft(VelX);
fftY = fft(VelY);
fftW = fft(VelW);

% Frequência em bins
fBinX = 0:1:length(VelXMed)-1;
fBinY = 0:1:length(VelYMed)-1;
fBinW = 0:1:length(VelWMed)-1;

% Gráficos
% X
figure;
subplot(1,2,1);

plot((fsX/length(TempoX)).*fBinX, abs(fftXMed)/(length(TempoX)/2),...
     (fsX/length(TempoX)).*fBinX, abs(fftX)/(length(TempoX)/2));
grid on;
xlim([0 fsX/2]);

subplot(1,2,2);
plot((fsX/length(TempoX)).*fBinX, angle(fftXMed),...
     (fsX/length(TempoX)).*fBinX, angle(fftX));
grid on;

% xlim([0 fsX/2]);

set(gca,'FontSize',14);
title('Transformada de Fourier para os dados do eixo X','FontSize',12);
xlabel('$f(Hz)$','Interpreter','LaTex');
ylabel('$|V_{x}(\omega)|$','Interpreter','LaTex');
legend('Sinal de saída', 'Sinal de entrada');
% saveas(gcf,Endereco+"DFT_Vx.png");

% Y
figure;
subplot(1,2,1);
plot((fsY/length(TempoY)).*fBinY, abs(fftYMed)/(length(TempoY)/2),...
     (fsY/length(TempoY)).*fBinY, abs(fftY)/(length(TempoY)/2));
grid on;
xlim([0 fsY/2]);

subplot(1,2,2);
plot((fsY/length(TempoY)).*fBinY, angle(fftYMed),...
     (fsY/length(TempoY)).*fBinY, angle(fftY));
grid on;

set(gca,'FontSize',14);
title('Transformada de Fourier para os dados do eixo Y','FontSize',12);
xlabel('$f(Hz)$','Interpreter','LaTex');
ylabel('$|V_{y}(\omega)|$','Interpreter','LaTex');
legend('Sinal de saída', 'Sinal de entrada');
% saveas(gcf,Endereco+"DFT_Vy.png");

% W
figure;
subplot(1,2,1);

plot((fsW/length(TempoW)).*fBinW, abs(fftWMed)/(length(TempoW)/2),...
     (fsW/length(TempoW)).*fBinW, abs(fftW)/(length(TempoW)/2));
grid on;
xlim([0 fsW/2]);

subplot(1,2,2);
plot((fsW/length(TempoW)).*fBinW, angle(fftWMed),...
     (fsW/length(TempoW)).*fBinW, angle(fftW));
grid on;

set(gca,'FontSize',14);
title('Transformada de Fourier para os dados do ângulo','FontSize',12);
xlabel('$f(Hz)$','Interpreter','LaTex');
ylabel('$|V_{\theta}(\omega)|$','Interpreter','LaTex');
legend('Sinal de saída', 'Sinal de entrada');
% saveas(gcf,Endereco+"DFT_Vw.png");
