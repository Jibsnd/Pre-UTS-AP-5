/*Greatest Common Divisor/ FPB (Faktor Persekutuan Terbesar)
User akan menginput dua buah angka, dan program akan memberikan output berupa
sebuah angka yang merupakan nilai pembagi terbesar untuk kedua bilangan tersebut*/

#include <iostream>
using namespace std;

int main() 
{
    system("cls");
    int angka1, angka2, fpb;

    cout << "Input : ";
    cin >> angka1 >> angka2;

    for (int i = 1; i <= angka1 && i <= angka2; i++)
    {
        if (angka1 % i == 0 && angka2 % i == 0)
        {
            fpb = i;
        }
    }

    cout << "Output : FPB dari " << angka1 << " dan " << angka2 << " adalah " << fpb << "." << endl;

    return 0;
}