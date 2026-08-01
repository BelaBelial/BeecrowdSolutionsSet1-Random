#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int s;
    vector<int> v;
    while(cin >> s){
        if(s == 2002){
            v.push_back(s);
            break;
        }
        else{
            v.push_back(s);
        }
    }

    for(int i = 0; i < v.size(); i++){
        if(v[i] != 2002){
            cout << "Senha Invalida" << endl;
        }
        else{
            cout << "Acesso Permitido" << endl;
        }
    }
    return 0;
}