#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    vector<pair<double, double>> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i].first >> v[i].second;
    }

    for(int i = 0; i < n; i++){
        if(v[i].second == 0){
            cout << "divisao impossivel" << endl;
        }
        else{
            double res;
            res = v[i].first / v[i].second;
            cout << fixed << setprecision(1) << res << endl;
        } 
    }

    return 0;
}