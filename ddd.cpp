#include <bits/stdc++.h>
using namespace std;

int main(){

  int n; cin >> n;
  vector<pair<string, int>> v = {
      {"Brasilia", 61},
      {"Salvador", 71},
      {"Sao Paulo", 11},
      {"Rio de Janeiro", 21},
      {"Juiz de Fora", 32},
      {"Campinas", 19},
      {"Vitoria", 27},
      {"Belo Horizonte", 31}
  };

  auto res = find_if(v.begin(), v.end(), [&n](const pair<string, int> &a){
    return a.second == n;
  });

  if(res != v.end()){
    cout << res->first << endl;
  }
  else{
    cout << "DDD nao cadastrado" << endl;
  }

  return 0;
}
