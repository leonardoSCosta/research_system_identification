function index = returnIndex(bestAbsoluteIndex, nTests)
%returnIndex Retorna os indices dos melhores modelos baseado nos indices 
% absolutos dos melhores
index = zeros(2, length(bestAbsoluteIndex));

for i=1 :1: length(bestAbsoluteIndex)
    index(1,i) = int16(idivide(bestAbsoluteIndex(i), nTests)+1);
    index(2,i) = int16(mod(bestAbsoluteIndex(i), nTests));
end

