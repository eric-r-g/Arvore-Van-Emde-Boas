#ifndef ESTRUTURAS_HPP
#define ESTRUTURAS_HPP
#include "TabelaDispersao.hpp"
#include <vector>
#include <string>

using namespace std;

class VanEmdeBoas{
    public:
    VanEmdeBoas(int sz);
    void inclusao(pair <u32, int> p);
    void remocao(u32 chave, bool all);

    // sucessor usa um par porque ele é necessário para a impressão
    pair <long long, int> sucessor(u32 chave); // -1 se nao houver sucessor
    long long predecessor(u32 chave);  // -1 se não tiver predecessor
    string imprimir();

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