%% Faz a analise de linearidade do robô
%% Incício
clear; close all;

%% Lê os dados do teste de linearidade
Robo = "RoboReal/"; 
%Robo = "gRSim/";

Sinal = "SINE/";

nTeste = "Linearidade_2/";

Endereco = "/home/leonardo/ic_identificacao/Testes/" + Robo + Sinal + nTeste ;
%Carrega os dados do experimento
[TempoX , VelX, VelXMed, PosXX,   ~  ] = importfileXY(Endereco+"Data_"+"X.csv", [2, Inf]);
[TempoY , VelY, VelYMed, ~    , PosYY] = importfileXY(Endereco+"Data_"+"Y.csv", [2, Inf]);
[TempoW , VelW, VelWMed, Angle]        =  importfileW(Endereco+"Data_"+"W.csv", [2, Inf]);

%% Ajusta a escala da Velocity enviada
VelX = VelX * 2.5/100;
VelY = VelY * 2.5/100;
VelW = VelW * 6.5/100;

%% Gera os gráficos

figure;
subplot(3,1,1);
plot(TempoX, VelX, 'r', TempoX, VelXMed, 'b-');
ylim([-1.5 1.5]);
grid on; box on;
title('X Axis','FontSize',12,'Interpreter','Latex');
xlabel('Time [s]','FontSize',12,'Interpreter','Latex');
ylabel('Velocity $[\frac{m}{s}]$','FontSize',14,'Interpreter','Latex')
legend('$V_{in}$', '$V_{out}$','FontSize',14,'Interpreter','Latex');
% saveas(gcf,Endereco+"Vx.png");

% figure;
subplot(3,1,2);
plot(TempoY, VelY, 'r', TempoY, VelYMed, 'b-');
grid on; box on;
title('Y Axis','FontSize',12,'Interpreter','Latex');
xlabel('Time [s]','FontSize',12,'Interpreter','Latex');
ylabel('Velocity $[\frac{m}{s}]$','FontSize',14,'Interpreter','Latex')
legend('$V_{in}$','$V_{out}$','FontSize',14,'Interpreter','Latex');
% saveas(gcf,Endereco+"Vy.png");

% figure;
subplot(3,1,3);
plot(TempoW, VelW, 'r', TempoW, VelWMed, 'b-');
grid on; box on;
title('$\theta$ Axis','FontSize',12,'Interpreter','Latex');
xlabel('Time [s]','FontSize',12,'Interpreter','Latex');
ylabel('Velocity $[\frac{rad}{s}]$','FontSize',14,'Interpreter','Latex')
legend('$V_{in}$','$V_{out}$','FontSize',14,'Interpreter','Latex');
saveas(gcf,Endereco+"GraphLIN.png");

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
plot((fsX/length(TempoX)).*fBinX, abs(fftXMed)/(length(TempoX)/2),...
     (fsX/length(TempoX)).*fBinX, abs(fftX)/(length(TempoX)/2));
grid on;
xlim([0 fsX/2]);
set(gca,'FontSize',14);
title('Transformada de Fourier para os dados do eixo X','FontSize',12);
xlabel('$f(Hz)$','Interpreter','LaTex');
ylabel('$|V_{x}(\omega)|$','Interpreter','LaTex');
legend('Sinal de saída', 'Sinal de entrada');
saveas(gcf,Endereco+"DFT_Vx.png");

% Y
figure;
plot((fsY/length(TempoY)).*fBinY, abs(fftYMed)/(length(TempoY)/2),...
     (fsY/length(TempoY)).*fBinY, abs(fftY)/(length(TempoY)/2));
grid on;
xlim([0 fsY/2]);
set(gca,'FontSize',14);
title('Transformada de Fourier para os dados do eixo Y','FontSize',12);
xlabel('$f(Hz)$','Interpreter','LaTex');
ylabel('$|V_{y}(\omega)|$','Interpreter','LaTex');
legend('Sinal de saída', 'Sinal de entrada');
saveas(gcf,Endereco+"DFT_Vy.png");

% W
figure;
plot((fsW/length(TempoW)).*fBinW, abs(fftWMed)/(length(TempoW)/2),...
     (fsW/length(TempoW)).*fBinW, abs(fftW)/(length(TempoW)/2));
grid on;
xlim([0 fsW/2]);
set(gca,'FontSize',14);
title('Transformada de Fourier para os dados do ângulo','FontSize',12);
xlabel('$f(Hz)$','Interpreter','LaTex');
ylabel('$|V_{\theta}(\omega)|$','Interpreter','LaTex');
legend('Sinal de saída', 'Sinal de entrada');
saveas(gcf,Endereco+"DFT_Vw.png");
