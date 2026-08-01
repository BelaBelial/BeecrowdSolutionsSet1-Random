#include <bits/stdc++.h>
using namespace std;

int main(){

  int n; cin >> n;
  while(n--){
    double res = 0;
    map<string, double> m;
    int ma; cin >> ma;
    for(int i =0; i < ma; i++){
      string s; cin >> s;
      double preco; cin >> preco;
      m.insert({s, preco});
    }

    int p; cin >> p;
    for(int i =0; i < p; i++){
      string el; cin >> el;
      double q; cin >> q;
      auto tar = m.find(el);
      if(tar != m.end()){
        res += tar->second * q;
      }
    }
    cout << "R$ " << fixed << setprecision(2) << res << endl;

  }

  return 0;
}
