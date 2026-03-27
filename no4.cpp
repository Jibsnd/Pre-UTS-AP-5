/*Character’s Triangle
Buatlah sebuah segitiga siku” dimana baris per baris mengantung karakter yang
berbeda namun harus berurut dari A-Z. User akan menginputkan sebuah angka dan
angka tersebut akan menjadi jumlah baris dari segitiga tersebut*/

#include <iostream>
using namespace std;

int main() 
{
    system("cls");
    int n;
    char karakter = 'A';

    cout << "Input : ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << karakter;
        }
        
        cout << endl;

        karakter++;
        
        if (karakter > 'Z')
        {
            karakter = 'A';
        }
    }

    return 0;
}