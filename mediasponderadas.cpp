#include <bits/stdc++.h>
using namespace std;

int main(){

    int n; cin >> n;
    double a, b, c;
    vector<double> res(n);
    for(int i = 0; i < n; i++){
        double m = 0;
        cin >> a >> b >> c;
        m = ((a * 2) + (b * 3) + (c * 5)) / 10;
        res.push_back(m);
    }
    for(int i = n; i < n * 2; i++){
        cout << fixed << setprecision(1) << res[i] << endl;
    }
    return 0;
}