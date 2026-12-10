#include "VanEmdeBoas.hpp"

void VanEmdeBoas::inclusao(pair <int, int> p){
    if(empty){
        v_max = p;
        v_min = p;
        empty = false;
        return;
    } 
    int chave = p.first;

    // tratamento do maior
    if(chave == v_max.first)
        v_max.second += p.second;
    if(chave > v_max.first)
        v_max = p;

    // tratamento do menor
    if(chave == v_min.first){
        v_min.second += p.second;
        return;
    }
    if(chave < v_min.first){
        swap(p, v_min);
        chave = p.first;
    }

    // recursão nos filhos
    if(u > 2){
        p.first = ((1 << rb) - 1) & chave;
        VanEmdeBoas * vEB = cluster.buscar(chave >> rb);

        if(vEB == nullptr)
            resumo->inclusao({chave >> rb, 1});
        vEB -> inclusao(p);
    }
    return;
}