#include "VanEmdeBoas.hpp"

long long VanEmdeBoas::sucessor(u32 chave){
    if(empty || chave >= v_max.first) return -1;
    if(chave < v_min.first) return v_min.first;
    
    if(u == 2) return 1; //caso base

    u32 h = chave >> rb, l = ((1 << rb) - 1) & chave;

    //ver se ta dentro do mesmo cluster
    VanEmdeBoas* vEB = cluster.buscar(h);
    if(vEB != nullptr && l < vEB->v_max.first){
        long long offset = vEB->sucessor(l);
        return ((long long)h << rb) | offset;
    }

    //procurar no proximo cluster
    if(resumo == nullptr) return -1;
    long long prox = resumo->sucessor(h);
    if(prox == -1) return -1;

    VanEmdeBoas* v = cluster.buscar(prox);
    return (prox << rb) | v->v_min.first;
}