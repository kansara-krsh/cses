#include <bits/stdc++.h>

using namespace std;
void solve()
{
    long long x, y;
    cin >> x >> y;
    long long k = max(x, y);
    if (k % 2 == 0)
    {
        if (y <= x)
            cout << k * k - y + 1 << endl;
        else
            cout << (k - 1) * (k - 1) + x << endl;
    }
    else
    {
        if (y <= x)
            cout << (k - 1) * (k - 1) + y << endl;
        else
            cout << k * k + 1 - x << endl;
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
        solve();
}