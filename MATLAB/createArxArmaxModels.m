function [arxModels,armaxModels,robotData,nData] = createArxArmaxModels(test, testName, initOrderArx, maxOrderArx, initOrderArmax, maxOrderArmax, dataBaseAddress)
%createArxArmaxModels Cria os modelos ARX e ARMAX a partir dos dados
% fornecidos
arxModels   = cell(length(test), maxOrderArx   - initOrderArx  +1); 
armaxModels = cell(length(test), maxOrderArmax - initOrderArmax+1);

robotData = cell(length(test),1);
nData     = cell(length(test),1);

EnderecoTeste = dataBaseAddress + testName +"/";

NK = [1 1 1;...
      1 1 1;...
      1 1 1];
  
OptArx = arxOptions;
OptArx.Focus = 'prediction';
OptArmax = armaxOptions;
OptArmax.Focus = 'prediction';


for n=1 :1: length(test)
    [robotData{n},nData{n}]= getIDData(EnderecoTeste + test(n) + "/");
    for ordem = initOrderArx :1: maxOrderArx
        NA = [ordem ordem ordem;...
              ordem ordem ordem;...
              ordem ordem ordem];
          
        NB = [ordem ordem ordem;...
              ordem ordem ordem;...
              ordem ordem ordem];
                  
        arxModels{n,ordem - initOrderArx+1} = arx(robotData{n}(1:nData{n}/2),[NA, NB, NK], OptArx);
        arxModels{n,ordem - initOrderArx+1}.Name = "ARX_"+testName+"_" + n;
    end
    
    for ordem = initOrderArmax :1: maxOrderArmax
        NA = [ordem ordem ordem;...
              ordem ordem ordem;...
              ordem ordem ordem];
          
        NB = [ordem ordem ordem;...
              ordem ordem ordem;...
              ordem ordem ordem];
          
        NC = [ordem ;...
              ordem ;...
              ordem ];
                  
        armaxModels{n,ordem - initOrderArmax+1} = armax(robotData{n}(1:nData{n}/2),[NA NB NC NK], OptArmax);
        armaxModels{n,ordem - initOrderArmax+1}.Name = "ARMAX_"+testName+"_" + n;
    end
end


end

