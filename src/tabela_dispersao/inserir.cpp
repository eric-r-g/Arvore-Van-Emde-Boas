#include "../header/TabelaDispersao.hpp"

void TabelaDispersao::inserir(u32 chave, VanEmdeBoas* valor) {
    if(valor == nullptr) return ;

    u32 cap = tabela.size();
    if(cap == 0){
        resize(cap_min);
        cap = cap_min;
    }
    else if(qtd * 2 >= cap){ //table doubling
        resize(cap * 2);
        cap *= 2;
    }

    u32 mascara = cap - 1;
    u32 i = hash(chave) & mascara;

    while(tabela[i].valor != nullptr){
        if(tabela[i].chave == chave){ //se a chave ja existir, so atualiza o valor
            tabela[i].valor = valor;
            return ;
        }
        i = (i + 1) & mascara;
    }

    tabela[i].chave = chave;
    tabela[i].valor = valor;
    qtd++;
}