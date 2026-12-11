#include "../header/VanEmdeBoas.hpp"

pair <long long, int> VanEmdeBoas::sucessor(u32 chave){
    if(empty || chave >= v_max.first) return {-1, 0};
    if(chave < v_min.first) return v_min;
    
    if(u == 2) return v_max; //caso base

    u32 h = chave >> rb, l = ((1 << rb) - 1) & chave;

    //ver se ta dentro do mesmo cluster
    VanEmdeBoas* vEB = cluster.buscar(h);
    if(vEB != nullptr && l < vEB->v_max.first){
        pair <long long, int> p = vEB->sucessor(l);
        long long offset = p.first;
        return {((long long)h << rb) | offset, p.second};
    }

    //procurar no proximo cluster
    if(resumo == nullptr) return {-1, 0};
     pair <long long, int> p = resumo->sucessor(h);
    long long prox = p.first;
    if(prox == -1) return {-1, 0};

    VanEmdeBoas* v = cluster.buscar(prox);
    return {(prox << rb) | v->v_min.first, v->v_min.second};
}