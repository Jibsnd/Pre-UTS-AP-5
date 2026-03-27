/*Reverse The Number
User akan menginputkan 5 buah angka, dan program akan memberikan output yang telah
dibalik posisinya dimana digit terakhir menjadi digit pertama, digit kedua terakhir menjadi
digit kedua, dan seterusnya. Angka setelah dibalik akan terbaca sama seperti angka
aslinya jika dibaca terbalik*/

#include <iostream>
using namespace std;

int main() 
{
    system("cls");
    int angka[5], angka_balik[5];

    cout << "Input : ";
    
    for (int i = 0; i < 5; i++)
    {
        cin >> angka[i];
    }

    for (int i = 0; i < 5; i++)
    {
        angka_balik[i] = angka[4 - i];
    }

    cout << "output : ";
    for (int i = 0; i < 5; i++)
    {

        cout << angka_balik[i] << " ";
    }
    
    cout << endl;

    return 0;
}