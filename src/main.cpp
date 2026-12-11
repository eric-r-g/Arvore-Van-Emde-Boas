#include "header/VanEmdeBoas.hpp"
#include <iostream>

int main() {
    VanEmdeBoas veb(64);

    for (int x : {2, 5, 5, 13, 21, 50}) {
        veb.inclusao({x, 1});
    }

    for (int q : {0, 2, 4, 5, 13, 21, 50, 60}) {
        cout << "SUC " << q << ": ";
        long long ans = veb.sucessor(q);
        if (ans == -1) cout << "inf\n";
        else cout << ans << "\n";
    }

    return 0;
}