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

    int cnt = 1;

    vector<int> pos(n + 1);
    f(n) pos[a[i]] = i;

    for (int i = 0; i < n; i++)
    {
        if (pos[i] > pos[i + 1])
            cnt++;
    }

    cout << cnt << "\n";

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