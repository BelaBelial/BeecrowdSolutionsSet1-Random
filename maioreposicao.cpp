#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v(100);
    for(int i = 0; i < 100; ++i){
        cin >> v[i];
    }

    int maior = v[0];
    int pos;
    for(int i = 1; i < 100; i++){
        if(maior < v[i]){
            maior = v[i];
            pos = i;
        }
    }
    cout << maior << endl << pos + 1 << endl; 
    return 0;
}