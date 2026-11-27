// dado: guarda a informação do nó, que aqui é um número inteiro. É o conteúdo que a lista vai guardar

// proximo: guarda o endereço do próximo nó da lista. É ele que liga os nós uns aos outros. No último nó vale NULL

// struct No *: proximo precisa apontar para outro nó do mesmo tipo. Dentro da definição,
//  o nome No (do typedef) ainda não existe, então só dá para usar struct No. Não pode ser struct No proximo (sem o *),
//   porque a estrutura conteria a si mesma e isso não ia ter fim, ia ficar eterno. Um ponteiro tem tamanho fixo, então isso não acontece