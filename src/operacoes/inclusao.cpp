#include "../header/VanEmdeBoas.hpp"

void VanEmdeBoas::inclusao(pair <u32, int> p){
    if(empty){
        v_max = p;
        v_min = p;
        empty = false;
        return;
    } 
    u32 chave = p.first;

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
        u32 h = chave >> rb;
        p.first = ((1 << rb) - 1) & chave;
        VanEmdeBoas * vEB = cluster.buscar(h);

        if(vEB == nullptr){
            vEB = new VanEmdeBoas(1 << rb);
            cluster.inserir(h, vEB);

            if(resumo == nullptr) 
                resumo = new VanEmdeBoas(1 << lb);
            resumo->inclusao({h, 1});
        }
        vEB -> inclusao(p);
    }
    return;
}