#include <iostream>
using namespace std;

int pangkat(int a, int b){
    if(b==0){
        return 1;
    }
    return a*pangkat(a, b-1);
}

int main(){
    int angka, exp;
    cout << "Masukkan angka : "; cin >> angka;
    cout << "Masukkan pangkat : "; cin >> exp;
    cout << "Jadi hasil dari " << angka << "^" << exp << " adalah   : " << pangkat(angka, exp);
    return 0;
}