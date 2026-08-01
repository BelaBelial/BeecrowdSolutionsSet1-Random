#include <bits/stdc++.h>
using namespace std;
int main(){
  map<string, string> m = {
        {"antardida", "Merry Christmas!"},
        {"alemanha", "Frohliche Weihnachten!"},
        {"argentina", "Feliz Navidad!"},
        {"australia", "Merry Christmas!"},
        {"austria", "Frohe Weihnacht!"},
        {"belgica", "Zalig Kerstfeest!"},
        {"brasil", "Feliz Natal!"},
        {"canada", "Merry Christmas!"},
        {"chile", "Feliz Navidad!"},
        {"coreia", "Chuk Sung Tan!"},
        {"espanha", "Feliz Navidad!"},
        {"estados-unidos", "Merry Christmas!"},
        {"grecia", "Kala Christougena!"},
        {"inglaterra", "Merry Christmas!"},
        {"irlanda", "Nollaig Shona Dhuit!"},
        {"italia", "Buon Natale!"},
        {"japao", "Merii Kurisumasu!"},
        {"libia", "Buon Natale!"},
        {"marrocos", "Milad Mubarak!"},
        {"mexico", "Feliz Navidad!"},
        {"portugal", "Feliz Natal!"},
        {"siria", "Milad Mubarak!"},
        {"suecia", "God Jul!"},
        {"turquia", "Mutlu Noeller"}
    };

  string s;
  while(cin >> s){
    auto tar = m.find(s);
    if(tar != m.end()){
      cout << tar->second << endl;
    }
    else{
      cout << "--- NOT FOUND ---" << endl;
    }
  }

  return 0;
}
