#include <bits/stdc++.h>
using namespace std;

int main() {
 
    int n; cin >> n;
    for(int i = 1; i <= n; i++){
        long long q = (long long)pow(i, 2);
        long long c = (long long)pow(i, 3);
        cout << i << " " << q << " " << c << endl;
        cout << i << " " << q + 1 << " " << c + 1 << endl;
    }
 
    return 0;
}