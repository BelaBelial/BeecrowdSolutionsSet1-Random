#include <bits/stdc++.h>
using namespace std;

int main(){

  int n; cin >> n;
  vector<int> pa, im;
  for(int i =0; i < n; i++){
    int x; cin >> x;
    if(x % 2 == 0){
      pa.push_back(x);
    }
    else{
      im.push_back(x);
    }
  }

  sort(pa.begin(), pa.end());
  sort(im.begin(), im.end(), greater<int>());
  for(auto num : pa) cout << num << endl;
  for(auto num : im) cout << num << endl;

  return 0;
}
