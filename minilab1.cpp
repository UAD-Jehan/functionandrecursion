#include <iostream>
using namespace std;

double tambah(double a, double b){
    return a+b;
}

double kurang(double a, double b){
    return a-b;
}

double kali(double a, double b){
    return a*b;
}

double bagi(double a, double b){
    return a/b;
}

int main(){
char yn;
do{
int menu;
double angka1, angka2;
cout << "\n1. Penjumlahan";
cout << "\n2. Pengurangan";
cout << "\n3. Perkalian";
cout << "\n4. Pembagian";
cout << "\n\nPilih menu : "; cin >> menu;
cout << "Masukkan angka pertama : "; cin >> angka1;
cout << "Masukkan angka kedua   : "; cin >> angka2;

switch(menu){
    case 1:
    cout << "Jadi hasil penjumlahan dari " << angka1 << " + " << angka2 << " adalah : " << tambah(angka1, angka2);
    break;
    case 2:
    cout << "Jadi hasil pengurangan dari " << angka1 << " - " << angka2 << " adalah : " << kurang(angka1, angka2);
    break;
    case 3:
    cout << "Jadi hasil perkalian dari " << angka1 << " * " << angka2 << " adalah : " << kali(angka1, angka2);
    break;
    case 4:
    if(angka2==0){
        cout << "Angka kedua pembagi tidak boleh 0";
        return 0;
    }
    cout << "Jadi hasil pembagian dari " << angka1 << " / " << angka2 << " adalah : " << bagi(angka1, angka2);
    break;
    default:
    cout << "Menu tidak ada";
    break;
}
cout << "\nApakah anda ingin melanjutkan (y/n)    : "; cin >> yn;
}while(yn=='y');
return 0;
}