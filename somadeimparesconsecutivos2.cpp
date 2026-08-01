#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    vector<pair<int, int>> v(n);

    vector<int> res(n);

    for(int i = 0; i < n; i++){
        cin >> v[i].first >> v[i].second;
        int soma = 0;
        for(int j = min(v[i].first, v[i].second) + 1; j < max(v[i].first, v[i].second); j++){
            if(j % 2 != 0){
                soma += j;
           }
        }
        res.push_back(soma);
    }

    for(int h = (n * 2) - n; h < res.size(); h++){
        cout << res[h] << endl;
    }
    return 0;

}