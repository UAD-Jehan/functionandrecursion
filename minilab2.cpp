#include <iostream>
using namespace std;

double pangkat(double a, int b){
    if(b==0){
        return 1;
    }
    if(b<0){
        return 1.0 / pangkat(a, -b);
    }
    return a*pangkat(a, b-1);
}

int main(){
    double angka;
    int exp;
    cout << "Masukkan angka : "; cin >> angka;
    cout << "Masukkan pangkat : "; cin >> exp;
    cout << "Jadi hasil dari " << angka << "^" << exp << " adalah   : " << pangkat(angka, exp) << endl;
    return 0;
}
