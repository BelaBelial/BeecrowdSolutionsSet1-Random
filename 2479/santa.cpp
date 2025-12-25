#include <bits/stdc++.h>
using namespace std;

int main(){

    int n; cin >> n;
    vector<pair<char, string>> lista;
    for(int i = 0; i < n; i++){
        char op;
        string nome; 
        cin >> op >> nome;
        lista.push_back(make_pair(op, nome));
    }

    sort(lista.begin(), lista.end(), [](const pair<char, string> &p1, const pair<char, string> &p2){
        return p1.second < p2.second;
    });

    int plus = 0, minus = 0;
    for(auto pair : lista){
        if(pair.first == '+'){
            plus++;
        }
        else{
            minus++;
        }
    }

    for(auto pair : lista){
        cout << pair.second << endl;
    }
    cout << "Se comportaram: " << plus << " | " << "Nao se comportaram: " << minus << endl;

    return 0;
}