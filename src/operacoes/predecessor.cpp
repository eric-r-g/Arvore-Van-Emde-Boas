#include "VanEmdeBoas.hpp"

using namespace std;

long long VanEmdeBoas::predecessor(u32 chave){
    if(empty || chave <= v_min.first) return -1;
    if(chave > v_max.first) return v_max.first;

    // não ta vazio e chave não é o minimo
    if(u == 2) return 0;

    u32 h = chave >> rb, l = ((1 << rb) - 1) & chave;
    //ver se ta dentro do mesmo cluster
    VanEmdeBoas* vEB = cluster.buscar(h);
    if(vEB != nullptr && l > vEB->v_min.first){
        u32 offset = vEB->predecessor(l);
        return (h << rb) | offset;
    }

    //procurar no cluster anterior
    if(resumo == nullptr) return v_min.first;
    long long bef = resumo->predecessor(h);
    if(bef == -1) return v_min.first;

    VanEmdeBoas* v = cluster.buscar(bef);
    return (bef << rb) | v->v_max.first;
}