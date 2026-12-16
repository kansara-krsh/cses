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

    long long median = a[n / 2];
    long long cost = 0;
    f(n)
    {
        cost += (long long)abs(a[i] - median);
    }
    cout << cost << "\n";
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

// 1 2 2 3 5
// 1 + 1, 2, 2, 3 - 1, 5 - 3