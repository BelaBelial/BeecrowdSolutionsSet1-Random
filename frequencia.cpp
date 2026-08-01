#include <bits/stdc++.h>
using namespace std;

int main(){
    string s; 
    bool pri = true;
    while(getline(cin, s)){
        map<char, int> m;
        if(!pri) cout << endl;
        pri = false;

        for(int i =0; i < s.size(); i++){
            char c = s[i];
            m[c]++;
        }
        vector<pair<char, int>> v(m.begin(), m.end());
        sort(v.begin(), v.end(), [](auto& a, auto& b){
            if(a.second == b.second){
                return int(a.first) > int(b.first);
            }
            else{
                return a.second < b.second;
            }
        });
        for(auto it : v){
            cout << int(it.first) << " " << it.second << endl;
        }
    }

    return 0;
}