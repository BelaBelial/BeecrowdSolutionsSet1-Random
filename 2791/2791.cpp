#include <bits/stdc++.h>
using namespace std;

int main(void){

    int v[4];
    cin >> v[1] >> v[2] >> v[3] >> v[4];

    for(int i = 1; i <= 4; i++){
        if(v[i] == 1){
            cout << i << endl;
            return 0;
        }
    }
}