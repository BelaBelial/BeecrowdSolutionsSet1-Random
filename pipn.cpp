#include <bits/stdc++.h>
//Pares, Ímpares, Positivos e Negativos bee - 1066
using namespace std;
int main(){
 
    vector<int> v(5);
    for(int i = 0; i < 5; i++){
        cin >> v[i];
    }

    int pa = 0, im = 0, p = 0, n = 0;
    for(int i = 0; i < 5; i++){
        if(v[i] < 0){
            n++;
        }
        if(v[i] > 0){
            p++;
        }
        if(v[i] % 2 == 0){
            pa++;
        }
        else{
            im++;
        }
    }

    cout << pa << " valor(es) par(es)" << endl;
    cout << im << " valor(es) impar(es)" << endl;
    cout << p << " valor(es) positivo(s)" << endl;
    cout << n << " valor(es) negativo(s)" << endl;

    return 0;
}