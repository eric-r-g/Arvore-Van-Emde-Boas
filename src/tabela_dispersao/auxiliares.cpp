#include "../header/TabelaDispersao.hpp"
#include <random>
#include <utility>

u32 TabelaDispersao::T[4][256];
bool TabelaDispersao::tabelas_iniciadas = false;

//preencher as tabelas com numeros aleatorios
void TabelaDispersao::iniciar_tabelas(){
    if(tabelas_iniciadas) return;

    mt19937 rng(random_device{}());

    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 256; j++){
            T[i][j] = rng();
        }
    }
    tabelas_iniciadas = true;
}

TabelaDispersao::TabelaDispersao(){
    iniciar_tabelas();
}

//dividir a chave, consultar cada tabela e fazer o xor
u32 TabelaDispersao::hash(u32 chave){
    //255 = 2^8 - 1
    return T[0][chave & 255] ^ 
           T[1][(chave >> 8) & 255] ^
           T[2][(chave >> 16) & 255] ^
           T[3][(chave >> 24) & 255];
}

void TabelaDispersao::resize(u32 nova_capacidade){
    vector<Entrada> antiga = move(tabela); //std::move so pra nao copiar os dados -> O(1)
    
    tabela.assign(nova_capacidade, Entrada{});

    u32 mascara = nova_capacidade - 1;

    //percorrer as posicoes reinserindo as ocupadas
    for(Entrada& e : antiga){
        if(e.valor != nullptr){
            u32 pos = hash(e.chave) & mascara;

            //enquanto a posicao tiver ocupada avanca
            while(tabela[pos].valor != nullptr){
                pos = (pos + 1) & mascara;
            }
            tabela[pos] = e;
        }
    }
}