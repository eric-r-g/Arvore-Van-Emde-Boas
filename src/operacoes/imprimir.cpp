#include "VanEmdeBoas.hpp"
#include <iostream>

using namespace std;

void VanEmdeBoas::impr_recur(int acum){
    for(int i = 0; i < v_min.second; i++)
        cout << v_min.first <<', ';

    //TODO: pensar em como deixar linear
}

void VanEmdeBoas::imprimir(){
    cout << "IMP" << endl;
    if(!empty)
        impr_recur(0);
    cout << endl;
}