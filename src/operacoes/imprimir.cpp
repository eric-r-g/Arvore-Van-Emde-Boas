#include "../header/VanEmdeBoas.hpp"
#include <iostream>

using namespace std;

void VanEmdeBoas::imprimir(){
    pair <long long, int> at = v_min;

    // há pelo menos um? 
    bool atl_1 = at.first != -1;

    while(at.first != -1){
        for(int i = 0; i < at.second; i++)
            cout << at.first << ", ";
        at = sucessor(at.first);
    }

    // formatação correta
    if(atl_1) cout << endl;
}