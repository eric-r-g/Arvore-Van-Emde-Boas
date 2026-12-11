#ifndef TABELA_DISPERSAO_HPP
#define TABELA_DISPERSAO_HPP

#include <cstdint>
#include <vector>

using namespace std;

using u32 = uint32_t;

class VanEmdeBoas;

//posicao (slot) da tabela de dispersao
struct Entrada {
    u32 chave = 0;
    VanEmdeBoas* valor = nullptr; // nullptr se a posicao estiver vazia
};

class TabelaDispersao {
    public:
        TabelaDispersao();

        VanEmdeBoas* buscar(u32 chave);
        void inserir(u32 chave, VanEmdeBoas* valor);
        void remover(u32 chave);
        bool vazia() const {
            return qtd == 0;
        }

    private:
        static constexpr u32 cap_min = 4; // tamanho minimo do vetor

        //tabelas compartilhadas (do simple tabulation hashing)
        static u32 T[4][256];
        static bool tabelas_iniciadas;
        static void iniciar_tabelas();

        vector<Entrada> tabela; //tamanho 0 ou potencia de 2 >= cap_min
        u32 qtd = 0;

        u32 hash(u32 chave);
        void resize(u32 nova_capacidade);
};

#endif