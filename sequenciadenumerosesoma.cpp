#include <bits/stdc++.h>
using namespace std;

int main(){

    vector<pair<int, int>> v;
    int n, m;
    while(cin >> n >> m){
        if(n > 0 && m > 0){
            v.push_back(make_pair(min(n, m), max(n, m)));
        }
        else{
            break;
        }
    }

    for(int i = 0; i < v.size(); i++){
        int sum = 0;
        for(int j = v[i].first; j <= v[i].second; ++j){
            cout << j << " ";
            sum += j;
        }
        cout << "Sum=" << sum << endl;
    }

    return 0;
}