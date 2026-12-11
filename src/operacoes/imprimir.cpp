#include "../header/VanEmdeBoas.hpp"

using namespace std;

string VanEmdeBoas::imprimir(){
    pair <long long, int> at = v_min;

    string saida = "";
    while(at.first != -1){
        for(int i = 0; i < at.second; i++)
            saida = saida + to_string(at.first) + ", ";
        at = sucessor(at.first);
    }

    // formatação correta
    if(saida.size() > 0){
        saida.pop_back();
        saida.pop_back();
    }
    return saida;
}