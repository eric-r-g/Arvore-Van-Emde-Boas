#include "../header/TabelaDispersao.hpp"

VanEmdeBoas* TabelaDispersao::buscar(u32 chave) {
    if(tabela.size() == 0) return nullptr;

    u32 mascara = tabela.size() - 1;

    u32 i = hash(chave) & mascara;

    //encontrar nullptr garante que a chave nao existe na tabela
    while(tabela[i].valor != nullptr){
        if(tabela[i].chave == chave){
            return tabela[i].valor;
        }
        i = (i + 1) & mascara;
    }
    return nullptr;
}