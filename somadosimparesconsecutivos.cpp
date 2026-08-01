#include <bits/stdc++.h>
using namespace std;
int main() {
    int a, b;
    cin >> a;
    cin >> b;
    int sum = 0;
    
    if(a == b){
        cout << "0" << endl;
        return 0;
    }

    for(int i = min(a, b) + 1; i <= max(a, b) - 1; i++){
        if(i % 2 != 0){
            sum += i;
        }
    }
    cout << sum << endl; 
    return 0;
}