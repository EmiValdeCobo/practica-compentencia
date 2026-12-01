#include <bits/stdc++.h>
#include <algorithm>
using namespace std;
bool criterio(pair<int, string> a, pair<int, string> b)
{
    if (a.first == b.first)
    {
        return a.second < b.second;
    }
    else
    {
        return a.first > b.first;
    }
}
int main()
{
    int n;
    cin >> n;
    vector<pair<int, string>> estudiante;

    for (int i = 0; i < n; i++)
    {
        int nota;
        string student;
        cin >> student;
        cin >> nota;
        estudiante.push_back({nota, student});
    }
    sort(estudiante.begin(), estudiante.end(), criterio);
    if (estudiante.size() > 1)
        cout << estudiante[1].second << "\n";
    else
        cout << "No hay suficientes estudiantes";
    return 0;
}