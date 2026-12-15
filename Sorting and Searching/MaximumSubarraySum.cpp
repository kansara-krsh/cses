#include <bits/stdc++.h>

using namespace std;
#define f(n) for (int i = 0; i < n; i++)
const int MOD = 1e9 + 7;

void solve()
{
    int n;
    cin >> n;

    long long ans = INT_MIN;
    long long sum = INT_MIN;

    f(n)
    {
        long long x;
        cin >> x;

        sum = max(x, sum + x);
        ans = max(ans, sum);
    }

    cout << ans << "\n";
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