#include "header/VanEmdeBoas.hpp"
#include <iostream>

int main() {
    VanEmdeBoas veb(UINT32_MAX);

    string op;
    while(cin >> op){
        if(op == "INC"){
            u32 chave; cin >> chave;
            veb.inclusao({chave, 1});
        }
        else if(op == "REM"){
            u32 chave; cin >> chave;
            veb.remocao(chave, false);
        }
        else if(op == "SUC"){
            u32 chave; cin >> chave;
            cout << "SUC " << chave << endl;
            long long s = veb.sucessor(chave).first;
            if(s == -1) cout << "inf" << endl;
            else cout << s << endl;
        }
        else if(op == "PRE"){
            u32 chave; cin >> chave;
            cout << "PRE " << chave << endl;
            long long s = veb.predecessor(chave);
            if(s == -1) cout << "-inf" << endl;
            else cout << s << endl;
        }
        else {
            cout << "IMP" << endl;
            string saida = veb.imprimir();
            cout << saida << endl;
        }
    }
    

    return 0;
}