#include <bits/stdc++.h>
//imprimindo uma quantidade N de numeros da sequencia fibonnaci
using namespace std;
int fib(int number){
    if(number == 1){
        return 0;
    }
    else if(number == 2){
        return 1;
    }
    else{
        return fib(number - 1) + fib(number - 2);
    }
}
int main(){

    int n; cin >> n;
    for(int i = 1; i <= n; i++){
        cout << fib(i);
        if(i < n){
            cout << " ";
        }
    }
    cout << endl;
    return 0;
}