#include <bits/stdc++.h>

using namespace std;
#define f(n) for (int i = 0; i < n; i++)
const int MOD = 1e9 + 7;

void solve()
{
    int n;
    cin >> n;

    vector<int> a(n);
    f(n) cin >> a[i];

    sort(begin(a), end(a));
    long long x = 0;

    f(n)
    {
        if ((long long)a[i] <= x + 1)
            x += a[i];
        else
        {
            cout << x + 1 << "\n";
            return;
        }
    }

    cout << x + 1 << "\n";
    return;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}