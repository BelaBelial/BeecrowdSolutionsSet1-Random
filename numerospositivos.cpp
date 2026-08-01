
#include <bits/stdc++.h>
using namespace std;
#define int long long int
int32_t main(){
    int r = 0;
    for(int i = 0; i < 6; i++){
        double x; cin >> x;
        if(x >= 0.00) r++;
    }
    cout << r << " valores positivos" << endl;
}
