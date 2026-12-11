#include "../header/TabelaDispersao.hpp"

void TabelaDispersao::remover(u32 chave){
    u32 cap = tabela.size();
    if(cap == 0) return ;

    u32 mascara = cap - 1;
    u32 i = hash(chave) & mascara;

    //procurar e remover a chave
    while(tabela[i].valor != nullptr && tabela[i].chave != chave)
        i = (i + 1) & mascara;
    
    if (tabela[i].valor == nullptr) return ;

    tabela[i].valor = nullptr;
    qtd--;
    
    //deslocar os elementos que vem depois
    u32 j = (i + 1) & mascara; //j eh o elemento da frente

    while(tabela[j].valor != nullptr){
        u32 h = hash(tabela[j].chave) & mascara;

        //checar se a distancia entre i e h eh menor que a distancia entre h e j
        if(((i - h) & mascara) < ((j - h) & mascara)){
            tabela[i] = tabela[j];
            tabela[j].valor = nullptr;
            i = j;
        }
        j = (j + 1) & mascara;
    }

    //table halving
    if(cap > cap_min && qtd * 8 <= cap){
        resize(cap / 2);
    }
}