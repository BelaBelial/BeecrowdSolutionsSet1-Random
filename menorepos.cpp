#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    int v[n];
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }

    int menor = v[0];
    int menor_pos = 0;
    for(int i = 1; i < n; i++){
        if(v[i] < menor){
            menor = v[i];
            menor_pos = i;
        }
    }
    cout << "Menor valor: " << menor << endl;
    cout << "Posicao: " << menor_pos << endl;
    return 0;
}