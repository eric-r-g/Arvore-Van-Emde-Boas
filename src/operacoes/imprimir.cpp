#include "../header/VanEmdeBoas.hpp"
#include <iostream>

using namespace std;

void VanEmdeBoas::imprimir(){
    pair <int, int> at = v_min;
    bool atl_1 = at.first != -1;

    while(at.first != -1){
        for(int i = 0; i < at.second; i++)
            cout << at.first << ", ";
        //at = sucessor(at.first);
    }

    if(atl_1) cout << endl;
}