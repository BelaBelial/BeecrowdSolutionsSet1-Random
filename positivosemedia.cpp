#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<double> p(6);
    double sum = 0;
    double pos = 0;
    for(int i = 0; i < 6; i++){
        cin >> p[i];
    }

    for(int i = 0; i < 6; i++){
        if(p[i] > 0){
            pos++;
            sum += p[i];
        }
    }

    cout << pos << " valores positivos" << endl;
    cout << fixed << setprecision(1) << sum / pos << endl;

    return 0;
}