#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, q;
    cin >> n;
    set<int> num;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        num.insert(x);
    }
    cin >> q;
    for (int i = 0; i < q; i++)
    {
        int x;
        cin >> x;
        auto it = num.lower_bound(x);
        if (it != num.end())
            cout << *it << "\n";
        else
            cout << -1 << "\n";
    }
    return 0;
}