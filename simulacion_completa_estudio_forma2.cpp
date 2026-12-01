#include <bits/stdc++.h>
#include <cmath>
using namespace std;
int main()
{
    int n, sum, count = 0;
    cin >> n >> sum;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }

    sort(v.begin(), v.end());
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        int objetivo = sum - v[i]; 
        int izq = i + 1, der = n - 1;

        while (izq < der)
        {
            int s = v[izq] + v[der];
            if (s == objetivo)
            {
                count++;
                izq++;
                der--;
            }
            else if (s < objetivo)
            {
                izq++;
            }
            else
            {
                der--;
            }
        }
    }

    cout << count << "\n";
    return 0;
}