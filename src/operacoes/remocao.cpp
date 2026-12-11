#include "VanEmdeBoas.hpp"

void VanEmdeBoas::remocao(int chave, bool all){
    if(empty)
        return;
    
    // unico elemento
    if(chave == v_max.first && chave == v_min.first && (v_min.second == 1 || all)){
        v_min = {-1, 0};
        v_max = {-1, 0};
        empty = true;
        return;
    }

    if(u == 2){
    if(v_min.first == chave){
        v_min.second--;
        if(v_min.second == 0){
            if(v_min.first == v_max.first) v_min = {-1, 0};
            else v_min = v_max;
        }
    }
    if(v_max.first == chave){
        v_max.second--;
        if(v_max.second == 0){
            v_max = v_min;
        }
    }
    } else {
    bool transfer = false;

    // se a chave ta presente
    if(chave == v_min.first){
        if(all) v_min.second = 0;
        else v_min.second--;

        if(v_min.second == 0){
            int j = resumo->v_min.first;
            pair <int, int> p = cluster[j]->v_min;
            v_min.first = chave = (j << rb) + p.first;
            v_min.second = p.second;
            transfer = true;
        }
        else return;
    }

    int del_chave = ((1 << rb) - 1) & chave;
    VanEmdeBoas * vEB = cluster[chave >> rb];
    vEB->remocao(del_chave, transfer);
    if(vEB->empty)
        resumo->remocao(chave >> rb, false);

    if(chave == v_max.first){
        if(resumo->empty)
            v_max = v_min;
        else {
            int j = resumo->v_max.first;
            pair <int, int> p = cluster[j]->v_max;
            v_max.first = (j << rb) + p.first;
            v_max.second = p.second;
        }
    }
    }
    return;
}