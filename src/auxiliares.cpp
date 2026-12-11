#include "VanEmdeBoas.hpp"

VanEmdeBoas::VanEmdeBoas(int sz){
    u = sz;
    v_min.first = -1, v_min.second = 0;
    v_max.first = -1, v_max.second = 0;
    empty = true; 
    resumo = nullptr;
    
    if(u > 2){
        int k = __bit_width((unsigned)u) - 1;
        rb = k / 2;
        lb = k - rb;
        // cluster.set_universe(1 << rb);
    }
}