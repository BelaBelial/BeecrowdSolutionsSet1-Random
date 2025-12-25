#include <iostream>
using namespace std;

int main(){

    int n; cin >> n;

    for(int j = 1; j <= 10; j++){
        cout << j << " x " << n << " = " << j * n << endl;
    }

    system("pause");
    return 0;
}