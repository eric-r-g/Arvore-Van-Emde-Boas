#include "../header/VanEmdeBoas.hpp"

VanEmdeBoas::VanEmdeBoas(int sz){
    u = sz;
    v_min = {0, 0};
    v_max = {0, 0};
    empty = true; 
    resumo = nullptr;
    
    if(u > 2){
        int k = __bit_width((unsigned)u) - 1;
        rb = k / 2;
        lb = k - rb;
    }
}