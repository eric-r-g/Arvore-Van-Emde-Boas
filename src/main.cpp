#include "header/VanEmdeBoas.hpp"
#include <iostream>

int main() {
    VanEmdeBoas veb(UINT32_MAX);

    for (int x : {2, 5, 5, 13, 21, 50}) {
        veb.inclusao({x, 1});
    }
    

    return 0;
}