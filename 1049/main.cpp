#include <bits/stdc++.h>
using namespace std;

int main(){
    string fir, sec, thi;
    cin >> fir;
    cin >> sec;
    cin >> thi;

    if(fir == "vertebrado"){
        if(sec == "ave"){
            if(thi == "carnivoro"){
                cout << "aguia" << endl;
            }
            else{
                cout << "pomba" << endl;
            }
        }
        else{
            if(thi == "onivoro"){
                cout << "homem" << endl;
            }
            else{
                cout << "vaca" << endl;
            }
        }
    }
    else{
        if(sec == "inseto"){
            if(thi == "hematofago"){
                cout << "pulga" << endl;
            }
            else{
                cout << "lagarta" << endl;
            }
        }
        else{
            if(thi == "hematofago"){
                cout << "sanguessuga" << endl;
            }
            else{
                cout << "minhoca" << endl;
            }
        }
    }

    return 0;

}