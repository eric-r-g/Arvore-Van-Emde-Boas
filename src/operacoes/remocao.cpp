#include "../header/VanEmdeBoas.hpp"

void VanEmdeBoas::remocao(u32 chave, bool all){
    if(empty) return;
    
    // só há um elemento
    if(v_max.first == v_min.first){
        if(v_min.first == chave){
            if(all || v_min.second == 1){
                v_min = {0, 0};
                v_max = {0, 0};
                empty = true;
            }
            else{
                v_min.second--;
                v_max.second--;
            }
        }

        return;
    }

    if(u == 2){
        if(v_min.first == chave){
            if(all) v_min.second = 0;
            else v_min.second--;

            if(v_min.second == 0){
                v_min = v_max;
            }
        } 
        else if(v_max.first == chave){
            if(all) v_max.second = 0;
            else v_max.second--;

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
            u32 j = resumo->v_min.first;
            pair <u32, int> p = cluster.buscar(j)->v_min;
            v_min.first = chave = (j << rb) + p.first;
            v_min.second = p.second;
            transfer = true;
        }
        else return;
    }

    VanEmdeBoas * vEB = cluster.buscar(chave >> rb);
    if(vEB == nullptr) return;

    u32 del_chave = ((1 << rb) - 1) & chave;
    vEB->remocao(del_chave, all || transfer);
    if(vEB->empty){
        resumo->remocao(chave >> rb, false);
        cluster.remover(chave >> rb);
    }

    if(chave == v_max.first){
        if(resumo->empty)
            v_max = v_min;
        else {
            u32 j = resumo->v_max.first;
            pair <u32, int> p = cluster.buscar(j)->v_max;
            v_max.first = (j << rb) + p.first;
            v_max.second = p.second;
        }
    }
    }
    return;
}