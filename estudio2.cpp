#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, second = -1;
    cin >> n;
    vector<int> v(n); 
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    reverse(v.begin(), v.end());
    for (int i = 0; i < n; i++)
    {
        if(v.front() == v[i]){}
        else if(v.front() > v[i]){
            second = v[i];
            break;
        }   
    }
    cout << second << "\n";
    return 0;
}