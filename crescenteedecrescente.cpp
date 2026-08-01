#include <bits/stdc++.h>
using namespace std;

int main(){
    int a, b;

    vector<pair<int, int>> v;
    while(cin >> a >> b){
        if(a == b){
            break;
        }
        else{
            v.push_back(make_pair(a, b));
        }
    }
    for(int i = 0; i < v.size(); i++){
        if(v[i].first > v[i].second){
            cout << "Decrescente" << endl;
        }
        else{
            cout << "Crescente" << endl;
        }
    }
    return 0;

}