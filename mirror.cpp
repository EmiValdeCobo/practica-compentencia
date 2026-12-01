#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int Inversion(int numero_original)
{
    int copia = numero_original;
    int invertido = 0;

    while (copia > 0)
    {
        int digito = copia % 10;
        invertido = (invertido * 10) + digito;
        copia = copia / 10;
    }

    return invertido;
}

bool esPalindromo(int x)
{
    return x == Inversion(x);
}

int main()
{
    int n;
    cin >> n;
    cin.ignore();

    int invertido = Inversion(n);
    int m = n + invertido;

    if (esPalindromo(n))
    {
        cout << "No, " << n << " is a Palindrome" << endl;
    }
    else if (esPalindromo(m))
    {
        cout << "Yes, " << n << " is a Mirror Number" << endl;
    }
    else
    {
        cout << "No, " << m << " is not a Palindrome" << endl;
    }
}