#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    vector<int> v(5);
    int res = 0;
    for(int i = 0; i < 5; i++){
        cin >> v[i];
        
        if(v[i] == t){
            res++;
        }
    }
    cout << res << endl;
    return 0;

}