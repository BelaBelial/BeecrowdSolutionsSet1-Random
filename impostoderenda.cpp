#include <bits/stdc++.h>
using namespace std;
int main() {
 
    double n; cin >> n;
    double res = 0;
    if(n >= 0 && n < 2000.00){
        cout << "Isento" << endl;
        return 0;
    }
    else if(n >= 2000.01 && n <= 3000.00){
        res = n - ((n * 8) / 100);
        cout << fixed << setprecision(2) << res << endl;
    }
    else if(n >= 3000.01 && n <= 4500.00){
        res = n - (n * 18) / 100;
        cout << fixed << setprecision(2) << res << endl;
    }
    else{
        res = (n * 28) / 100;
        cout << fixed << setprecision(2) << res << endl;
    }
    
    return 0;
}