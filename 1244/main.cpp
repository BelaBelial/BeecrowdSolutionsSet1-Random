#include <bits/stdc++.h>
using namespace std;
//bee 1244
//https://www.geeksforgeeks.org/cpp/stringstream-c-applications/
//https://www.blackbox.ai/chat/8hkbp9H
int main(){
    int n; cin >> n;
    cin.ignore(); //ignore the new line after reading it

    for(int i = 0; i < n; i++){
        string linha; 
        getline(cin, linha); //read the entire line as a string

        //separando a linha em palarvas
        stringstream sep(linha);//initialized with the set of strings
        vector<string> words;//vai guardar o set de strings
        string word;//cada palavra a ser separada
        while(sep >> word){ //le palavra por palavra e extrai da linha (stringstream)
            words.push_back(word);//coloca no vetor
        }
        
        //stable sort usando a func Lambda para comparar o tamnho das string em ordem decrescente
        stable_sort(words.begin(), words.end(), [](const string &a, const string &b) {
            return a.size() > b.size();
        });

        for(int j = 0; j < words.size(); j++){
            if(j > 0) cout << " ";
            cout << words[j];
        }
        cout << endl; 
    }

    return 0;
}