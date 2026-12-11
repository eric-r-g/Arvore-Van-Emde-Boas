#ifndef ESTRUTURAS_HPP
#define ESTRUTURAS_HPP
#include <TabelaDispersao.hpp>
#include <vector>

using namespace std;

class VanEmdeBoas{
    public:
    VanEmdeBoas(int sz);
    void imprimir();
    void inclusao(pair <u32, int> p);
    void remocao(u32 chave, bool all);
    long long sucessor(u32 chave); // -1 se nao houver sucessor
    long long predecessor(u32 chave);  // -1 se não tiver predecessor

    private: 
    TabelaDispersao cluster;
    VanEmdeBoas* resumo;

    // valor, frequencia
    pair <u32, int> v_min; 
    pair <u32, int> v_max;

    // tamanho do universo
    u32 u;

    // numero de bits a esquerda e a direita;
    int lb, rb;

    bool empty;
};

#endif