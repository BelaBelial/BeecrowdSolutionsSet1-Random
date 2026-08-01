#include <bits/stdc++.h>
using namespace std;

int main(){

    int n; cin >> n;
    while(n--){
        string a, b;
        cin >> a >> b;
        string res;
        int tam = min(a.size(), b.size());
        for(int i =0; i < tam; i++){
            res.push_back(a[i]);
            res.push_back(b[i]);
        }
        if(a.size() > b.size()){   
            for(int i = b.size(); i < a.size(); i++){
                res.push_back(a[i]);
            }
        }
        else{
            for(int i = a.size(); i < b.size(); i++){
                res.push_back(b[i]);
            }
        }
        cout << res << endl;
    }

    return 0;
}