#include <bits/stdc++.h>
#include <cmath>
using namespace std;
int main(){
    int hpA, danioA, hpB, danioB, turnos = 0;
    cin >> hpA >> danioA >> hpB >> danioB;

    while (!((hpA == 0) || (hpB == 0)))
    {
        //A
        hpB -= danioA;
        turnos++;
        if(hpB <= 0){
            hpB = 0;
            break;
        }

        //B
        hpA -= danioB;
        turnos++;
        if(hpA <= 0){
            hpA = 0;
            break;
        }
    }
    
    if(hpA > 0){
        cout << "Ganador: A\n";
        cout << "Turnos: " << turnos << "\n";
        cout << "Hp restante: " << hpA << "\n";
    }
    else{
        cout << "Ganador: B\n";
        cout << "Turnos: " << turnos << "\n";
        cout << "Hp restante: " << hpB << "\n";
    }

    return 0;
}