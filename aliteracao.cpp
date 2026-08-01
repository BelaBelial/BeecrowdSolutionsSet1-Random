#include <bits/stdc++.h>
using namespace std;

int main(){

  string s;

  while(getline(cin, s)){
    stringstream ss(s);

    string word;
    int res =0;
    vector<string> v;
    while(ss >> word){
      v.push_back(word);
    }

    for(int i =0; i <= v.size(); i++){
      string word = v[i];
      if(word[0] == v[i+1][0])
    }
  }


  return 0;
}
