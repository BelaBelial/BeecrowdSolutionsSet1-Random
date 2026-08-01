#include <bits/stdc++.h>
using namespace std;

int main(){
    int x; 
    vector<int> v;
    while(cin >> x){
        if(x != 0){
            v.push_back(x);
        }
        else{
            break;
        }
    }
    for(int i = 0; i < v.size(); i++){
        for(int j = 1; j <= v[i]; j++){
            cout << j;
            if(j < v[i]){
                cout << " ";
            }
        }
        cout << endl;
    }
    return 0;
}