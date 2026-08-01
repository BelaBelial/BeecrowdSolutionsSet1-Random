#include <bits/stdc++.h>
using namespace std;

int main(){
    map<char, int> m = {
        {'1', 2},
        {'2', 5},
        {'3', 5},
        {'4', 4},
        {'5', 5},
        {'6', 6},
        {'7', 3},
        {'8', 7},
        {'9', 6},
        {'0', 6}
    };

    int n; cin >> n;
    while(n--){
        string s; cin >> s;
        int res =0;
        for(int i = 0; i < s.size(); i++){
            char c = s[i];
            auto tar = m.find(c);
            res += tar->second;
        }
        cout << res << " leds" << endl;
    }

    return 0;
}