
#include <bits/stdc++.h>
using namespace std;

int main(){
    double nn; cin >> nn;

    double notas[6] = {100, 50, 20, 10, 5, 2};
    double moedas[6] = {1, 0.50, 0.25, 0.10, 0.05, 0.01};

    int n = (int)(nn * 100);

    map<double, int, greater<double>> m1, m2; 

    for(int i = 0; i < 6; i++){
        int cur = (int)(notas[i] * 100);
        int res = n / cur;
        //(int)(n %= cur);
        n %= cur;
        m1[notas[i]] = res;
    }
    for(int i =0; i < 6; i++){
        int cur = (int)(moedas[i] * 100);
        int res = n / cur;
        n %= cur;
        m2[moedas[i]] = res;
    }

    cout << "NOTAS:" << endl;
    for(auto p : m1){
        cout << p.second << " nota(s) de R$ " << fixed << setprecision(2) << p.first << endl;
    }

    cout << "MOEDAS:" << endl;
    for(auto p : m2){
        cout << p.second << " moeda(s) de R$ " << fixed << setprecision(2) << p.first << endl;
    }
    return 0;
}
