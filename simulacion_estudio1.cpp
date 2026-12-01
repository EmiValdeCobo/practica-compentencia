#include <bits/stdc++.h>
#include <cmath>
using namespace std;
int main(){
    int n, mayor = 0, menor = 0, costo = 0;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }
    for(int i=0; i<v.size(); i++){
        if(i == 0){
            costo = abs(costo - v[i]);
        }
        else{
            costo += abs(v[i-1] - v[i]);
        }

        if(v[i] > mayor){
            mayor = v[i];
        }

        if(v[i] < menor){
            menor = v[i];
        }
    }
    cout << "Energia: " << costo << "\n";
    cout << "Piso mas alto: " << mayor << "\n";
    cout << "Piso mas bajo: " << menor << "\n";
        
    return 0;
}