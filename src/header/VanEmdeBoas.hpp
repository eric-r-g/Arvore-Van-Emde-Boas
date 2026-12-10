#ifndef ESTRUTURAS_HPP
#define ESTRUTURAS_HPP
#include <TabelaDispersao.hpp>
#include <vector>

using namespace std;


class VanEmdeBoas{
    public:
    VanEmdeBoas(int sz);
    void imprimir();
    void inclusao(int chaves);
    void remocao(int chave);
    void sucessor(int chave);
    void predecessor(int chave);

    private:
    
    tabela_dispersao cluster;
    VanEmdeBoas* resumo;
    pair <int, int> v_min; // valor, frequencia
    pair <int, int> v_max;
    int u;
};

#endif