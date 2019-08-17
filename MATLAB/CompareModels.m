%% Gera e analisa modelos de todas as pastas de teste
clear all; close all; clc;

%% Definição da pasta de teste
% Indica se o teste foi feito em campo real ou no grsim
Robo = "RoboReal";
%Robo = "gRSim";

% Indica o endereço base da pasta de testes
EnderecoBase = "/home/leonardo/ic_identificacao/Testes/" + Robo + "/";

%% Nome das pastas de testes feitos para cada tipo de sinal
testesPRBS = getTestFolderNames(EnderecoBase + "PRBS"); 
testesGBN  = getTestFolderNames(EnderecoBase + "GBN");

%% Opções dos modelos
% Para o modelo ARX
OptArx = arxOptions;
OptArx.Focus = 'prediction';

% Para o modelo ARMAX
OptArmax = armaxOptions;
OptArmax.Focus = 'prediction';

%% Ordem dos modelos
% Para o modelo ARX
nOrdemInicialARX = 2;
nOrdemFinalARX = 5;

% Para o modelo ARMAX
nOrdemInicialARMAX = 2;
nOrdemFinalARMAX = 5;

%% Dados utilizados na identificação
% Armazena os dados de todos os experimentos
dadosRoboPRBS = cell(length(testesPRBS),1); 
dadosRoboGBN  = cell(length(testesGBN) ,1); 
% Armazena a quantidade de dados de todos os experimentos
nDadosPRBS = cell(length(testesPRBS),1); 
nDadosGBN  = cell(length(testesGBN) ,1);

%% Geração dos modelos
% Armazena os modelos gerados em uma matriz
% do formato {Experimento,Ordem do modelo}
arxModelPRBS   = cell(length(testesPRBS), nOrdemFinalARX-nOrdemInicialARX); 
arxModelGBN    = cell(length(testesGBN) , nOrdemFinalARX-nOrdemInicialARX); 
armaxModelPRBS = cell(length(testesPRBS), nOrdemFinalARMAX-nOrdemInicialARMAX);
armaxModelGBN  = cell(length(testesGBN) , nOrdemFinalARMAX-nOrdemInicialARMAX); 
                   
EnderecoTeste = EnderecoBase + "PRBS/";
NK = [1 1 1;1 1 1;1 1 1];

% Utilizando o PRBS
for n=1 :1: length(testesPRBS)
    [dadosRoboPRBS{n},nDadosPRBS{n}]= getIDData(EnderecoTeste + testesPRBS(n) + "/");
    for ordem = nOrdemInicialARX :1: nOrdemFinalARX
        NA = [ordem ordem ordem;...
              ordem ordem ordem;...
              ordem ordem ordem];
          
        NB = [ordem ordem ordem;...
              ordem ordem ordem;...
              ordem ordem ordem];
          
        NC = [ordem ;...
              ordem ;...
              ordem ];
                  
        arxModelPRBS{n,ordem - nOrdemInicialARX+1} = arx(dadosRoboPRBS{n}(1:nDadosPRBS{n}/2),[NA, NB, NK], OptArx);
        arxModelPRBS{n,ordem - nOrdemInicialARX+1}.Name = "ARX_PRBS_" + n;
    end
    
    for ordem = nOrdemInicialARMAX :1: nOrdemFinalARMAX
        NA = [ordem ordem ordem;...
              ordem ordem ordem;...
              ordem ordem ordem];
          
        NB = [ordem ordem ordem;...
              ordem ordem ordem;...
              ordem ordem ordem];
          
        NC = [ordem ;...
              ordem ;...
              ordem ];
                  
        armaxModelPRBS{n,ordem - nOrdemInicialARMAX+1} = armax(dadosRoboPRBS{n}(1:nDadosPRBS{n}/2),[NA NB NC NK], OptArmax);
        armaxModelPRBS{n,ordem - nOrdemInicialARMAX+1}.Name = "ARMAX_PRBS_" + n;
    end
end

EnderecoTeste = EnderecoBase + "GBN/";

% Utilizando o GBN
for n=1 :1: length(testesGBN)
    [dadosRoboGBN{n},nDadosGBN{n}]= getIDData(EnderecoTeste + testesGBN(n) + "/");
    for ordem = nOrdemInicialARX :1: nOrdemFinalARX
        NA = [ordem ordem ordem;...
              ordem ordem ordem;...
              ordem ordem ordem];
          
        NB = [ordem ordem ordem;...
              ordem ordem ordem;...
              ordem ordem ordem];
          
        
        arxModelGBN{n,ordem - nOrdemInicialARX+1} = arx(dadosRoboGBN{n}(1:nDadosGBN{n}/2),[NA, NB, NK], OptArx);
        arxModelGBN{n,ordem - nOrdemInicialARX+1}.Name = "ARX_GBN_" + n;
    end
    
    for ordem = nOrdemInicialARMAX :1: nOrdemFinalARMAX
        NA = [ordem ordem ordem;...
              ordem ordem ordem;...
              ordem ordem ordem];
          
        NB = [ordem ordem ordem;...
              ordem ordem ordem;...
              ordem ordem ordem];
        
        NC = [ordem ;...
              ordem ;...
              ordem ];  
          
        armaxModelGBN{n,ordem - nOrdemInicialARMAX+1} = armax(dadosRoboGBN{n}(1:nDadosGBN{n}/2),[NA NB NC NK], OptArmax);
        armaxModelGBN{n,ordem - nOrdemInicialARMAX+1}.Name = "ARMAX_GBN_" + n;
    end
end

%% Analisa os modelos gerados para determinar os melhores
melhoresARXPRBS   = zeros(length(testesPRBS), nOrdemFinalARX-nOrdemInicialARX    );
melhoresARMAXPRBS = zeros(length(testesPRBS), nOrdemFinalARMAX-nOrdemInicialARMAX);
melhoresARXGBN    = zeros(length(testesGBN) , nOrdemFinalARX-nOrdemInicialARX    );
melhoresARMAXGBN  = zeros(length(testesGBN) , nOrdemFinalARMAX-nOrdemInicialARMAX);
nPredAnalise = 10;
menorFit = 80; 
% PRBS
for n=1 :1: length(testesPRBS)
    for ordem = nOrdemInicialARX :1: nOrdemFinalARX
        
        [~, fit, ~] = compare(dadosRoboPRBS{n}(findMiddle(nDadosPRBS{n}):nDadosPRBS{n}), ...
                     arxModelPRBS{n,ordem - nOrdemInicialARX+1},...
                     nPredAnalise);
                 
        if mean(fit) >= menorFit
            melhoresARXPRBS(n, ordem - nOrdemInicialARX + 1) = 1;
        end
    end
    
    [~, fit, ~] = compare(dadosRoboPRBS{n}(findMiddle(nDadosPRBS{n}):nDadosPRBS{n}), ...
                     armaxModelPRBS{n,ordem - nOrdemInicialARMAX+1},...
                     nPredAnalise);
                 
    for ordem = nOrdemInicialARMAX :1: nOrdemFinalARMAX
        if mean(fit) >= menorFit
            melhoresARMAXPRBS(n, ordem - nOrdemInicialARMAX + 1) = 1;
        end
    end
end

% GBN
for n=1 :1: length(testesGBN)
    for ordem = nOrdemInicialARX :1: nOrdemFinalARX
        
        [~, fit, ~] = compare(dadosRoboGBN{n}(findMiddle(nDadosGBN{n}):nDadosGBN{n}), ...
                     arxModelGBN{n,ordem - nOrdemInicialARX+1},...
                     nPredAnalise);
                 
        if mean(fit) >= menorFit
            melhoresARXGBN(n, ordem - nOrdemInicialARX + 1) = 1;
        end
    end
    
    [~, fit, ~] = compare(dadosRoboGBN{n}(findMiddle(nDadosGBN{n}):nDadosGBN{n}), ...
                     armaxModelGBN{n,ordem - nOrdemInicialARX+1},...
                     nPredAnalise);
                 
    for ordem = nOrdemInicialARMAX :1: nOrdemFinalARMAX
        if mean(fit) >= menorFit
            melhoresARMAXGBN(n, ordem - nOrdemInicialARMAX + 1) = 1;
        end
    end
end

%% Gera gráficos dos melhores modelos
nPredicoes = 10; % Número de incremento das predições
nMultMax = 5; % Multiplicador do número máximo de predições

% Modelo ARX
melhoresARXPRBS = returnIndex(find(melhoresARXPRBS), int16(length(testesPRBS)));

EnderecoTeste = EnderecoBase + "PRBS/";

for p=1 :nPredicoes: nPredicoes*nMultMax
    
    grafico = figure;
    grafico.WindowState = 'maximized';
    
    %legenda = cell(length(melhoresARXPRBS)+1,1);    
    
    for n=1 :1: length(melhoresARXPRBS)
        exp = int16(melhoresARXPRBS(2,n));

        [auxComp, fit, ~] = compare(dadosRoboPRBS{exp}(int16(findMiddle(nDadosPRBS{exp})):int16(nDadosPRBS{exp})), ...
                            arxModelPRBS{exp, melhoresARXPRBS(1,n)},...
                            p);
                        
        saidaReal = get(dadosRoboPRBS{exp}, 'OutputData');% X, Y, Angulo
        saidaReal = saidaReal(findMiddle(nDadosPRBS{exp}):nDadosPRBS{exp}, :);
        saidaModelo = get(auxComp, 'OutputData');% X, Y, Angulo
        tempo = findMiddle(nDadosPRBS{exp}) :1: nDadosPRBS{exp};
        tempo = tempo .*0.032;
                
        if n==1
            subplot(3,1,1);
            title(p + " Step Prediction");
            hold on; grid on;
            plot(tempo, saidaReal(:,1));
            legenda{1} = "Dados de validação";
            legend(legenda);

            subplot(3,1,2);
            hold on; grid on;
            plot(tempo, saidaReal(:,2));
            legenda{1} = "Dados de validação";
            legend(legenda);

            subplot(3,1,3);
            hold on; grid on;
            plot(tempo, saidaReal(:,3));
            legenda{1} = "Dados de validação";
            legend(legenda);
        end
        
        subplot(3,1,1);
        hold on; grid on;
        plot(tempo,  saidaModelo(:,1));
        ylabel('Posição X');
        legenda{n+1} = "Ordem:" + melhoresARXPRBS(1,n) + " Exp:" + exp + " Fit:" + fit(1) + "%";
        legend(legenda);
        
        subplot(3,1,2);
        hold on; grid on;
        plot(tempo,  saidaModelo(:,2));
        ylabel('Posição Y');
        legenda{n+1} = "Ordem:" + melhoresARXPRBS(1,n) + " Exp:" + exp + " Fit:" + fit(2) + "%";
        legend(legenda);
        
        subplot(3,1,3);
        hold on; grid on;
        plot(tempo,  saidaModelo(:,3));
        ylabel('Ângulo');
        legenda{n+1} = "Ordem:" + melhoresARXPRBS(1,n) + " Exp:" + exp + " Fit:" + fit(3) + "%";
        legend(legenda);

    end
    
    saveas(gcf,EnderecoTeste+"ARX_PRBS"+".png");
end



%Modelo ARMAX