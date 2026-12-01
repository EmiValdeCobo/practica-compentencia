#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    long long x, y, k, l, c;
    cin >> x >> y;

    k = max(abs(x), abs(y));
    l = ((2 * k) + 1) * ((2 * k) + 1);

    if (x == 0 && y == 0)
    {
        c = 1;
    }
    else if (y == -k)
    {
        c = x + (l - k);
    }
    else if (x == k)
    {
        c = y + (l - (7 * k));
    }
    else if (y == k)
    {
        c = (-x) + (l - (5 * k));
    }
    else if (x == -k)
    {
        c = -y + (l - (3 * k));
    }

    cout << c << "\n";

    return 0;
}