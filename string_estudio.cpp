#include <bits/stdc++.h>
#include <algorithm>
#include <string>
#include <sstream>
#include <map>
using namespace std;
int main()
{
    string parrafo;
    getline(cin, parrafo);
    for (char &c : parrafo)
        c = tolower(c);
    stringstream ss(parrafo);
    string palabra;
    vector<string> palabras;
    while (ss >> palabra)
    {
        palabras.push_back((palabra));
    }
    sort(palabras.begin(), palabras.end());
    for (auto it = palabras.begin(); it != palabras.end();)
    {
        if ((*it).length() <= 2)
        {
            it = palabras.erase(it);
        }
        else
        {
            it++;
        }
    }
    map<std::string, int> pv;
    for (int i = 0; i < palabras.size(); i++)
        pv[palabras[i]]++;
    auto mayor = pv.begin();
    for (auto it = pv.begin(); it != pv.end(); ++it) {
        if (it->second > mayor->second) {
            mayor = it;
        }
    }
    cout << mayor->first << " " << mayor->second <<"\n";
    return 0;
}