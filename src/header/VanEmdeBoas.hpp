#ifndef ESTRUTURAS_HPP
#define ESTRUTURAS_HPP
#include <TabelaDispersao.hpp>
#include <vector>

using namespace std;

class VanEmdeBoas{
    public:
    VanEmdeBoas(int sz);
    void imprimir();
    void inclusao(pair <int, int> p);
    void remocao(int chave);
    long long sucessor(u32 chave); //-1 se nao houver sucessor
    void predecessor(int chave);

    private: 
    TabelaDispersao cluster;
    VanEmdeBoas* resumo;

    // valor, frequencia
    pair <int, int> v_min; 
    pair <int, int> v_max;

    // tamanho do universo
    int u;

    // numero de bits a esquerda e a direita;
    int lb, rb;

    bool empty;
};

#endif