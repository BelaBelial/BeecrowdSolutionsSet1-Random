#include <bits/stdc++.h>
using namespace std;

int main(){

    vector<pair<int, int>> v;
    int x, y;
    while(cin >> x >> y){
        if(x != 0 && y != 0){
            v.push_back(make_pair(x, y));
        }   
        else{
            break;  
        }
    }

    for(int i = 0; i < v.size(); i++){
        if(v[i].first <= 0 && v[i].second >= 0){
            cout << "segundo" << endl;
        }
        else if(v[i].first >= 0 && v[i].second >= 0){
            cout << "primeiro" << endl;
        }
        else if(v[i].first <= 0 && v[i].second <= 0){
            cout << "terceiro" << endl;
        }
        else{
            cout << "quarto" << endl;
        }
    }

    return 0;
}