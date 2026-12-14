#include <bits/stdc++.h>

using namespace std;
#define f(n) for (int i = 0; i < n; i++)
const int MOD = 1e9 + 7;

void solve()
{
    int n;
    cin >> n;
    vector<pair<int, int>> vp;

    f(n)
    {
        int a, b;
        cin >> a >> b;
        vp.push_back({a,
                      1});
        vp.push_back({b,
                      -1});
    }

    sort(begin(vp), end(vp));
    int count = 0;
    int ans = 0;
    f(2 * n)
    {
        count += vp[i].second;
        ans = max(ans, count);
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