#include "estruturas.hpp"

VanEmdeBoas::VanEmdeBoas(int sz){
    u = sz;
    v_min.first = -1, v_min.second = 0;
    v_max.first = -1, v_max.second = 0;

    if(u > 2){
        int b = __bit_width(u) - 1;
        cluster.resize(1 << (b / 2), nullptr);
        resumo = nullptr;
    }
}