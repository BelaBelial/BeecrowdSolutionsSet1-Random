#include <bits/stdc++.h>
using namespace std;
//beecrowd: 2840
//https://judge.beecrowd.com/en/problems/view/2840
int main(){
	int r, l; 
	cin >> r >> l; 
	//pi = 3.1415, 4piR²
	
	double vol = (4.0 / 3.0) * (3.1415 * pow(r, 3));
	int res = l / vol;
	
	cout << res << endl;
	
	return 0;
}