#include <bits/stdc++.h>
#include <cmath>
using namespace std;
int main()
{
    int hpA, danioA, hpB, danioB, turnos = 0;
    cin >> hpA >> danioA >> hpB >> danioB;

    int tA = ceil((double)hpB / danioA);
    int tB = ceil((double)hpA / danioB);

    if (tA <= tB)
    {
        int turnos = 2 * tA - 1;
        int hpA_final = max(0, hpA - danioB * (tA - 1)); 
        cout << "Ganador: A\nTurnos: " << turnos << "\nHp restante: " << hpA_final << "\n";
    }
    else
    {
        int turnos = 2 * tB;
        int hpB_final = max(0, hpB - danioA * tB); // A alcanzó a atacar tB veces
        cout << "Ganador: B\nTurnos: " << turnos << "\nHp restante: " << hpB_final << "\n";
    }

    return 0;
}