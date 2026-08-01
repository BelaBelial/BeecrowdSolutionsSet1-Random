#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 0, n = 0;

    do{
        cin >> a >> n;
    }
    while((a == 0 || a < 0) && (n == 0 || n < 0));
 
    int ans = 0;
    for(int i = 1; i <= n; i++){
        ans += (a + i);
    }
    cout << ans << endl;
    return 0;
}