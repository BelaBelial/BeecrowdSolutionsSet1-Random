#include <bits/stdc++.h>
using namespace std;

double media(double a, double b, double c, double d){
    double m = ((a * 2) + (b * 3) + (c * 4) + d) / 10;
    return m; //retorna o valor da media , no caso que eh double
}

int main() {
    double a, b, c, d;
    cin >> a >> b >> c >> d;

    double av = media(a, b, c, d);
    cout << "Media: " << fixed << setprecision(1) << av << endl;

    if(av >= 7.0){
        cout << "Aluno aprovado." << endl;
    }
    else if(av < 5.0){
        cout << "Aluno reprovado." << endl;
    }
    else if(av >= 5.0 && av <= 6.9){
        cout << "Aluno em exame." << endl;
        double ex;
        cin >> ex;
        cout << "Nota do exame: " << fixed << setprecision(1) << ex << endl;

        double av2 = (av + ex) / 2;
        if(av2 >= 5.0){
            cout << "Aluno aprovado." << endl;
        }
        else{
            cout << "Aluno reprovado." << endl;
        }

        cout << "Media final: " << fixed << setprecision(1) << av2 << endl;
    }

    return 0;
}
