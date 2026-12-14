#include <bits/stdc++.h>

using namespace std;
#define f(n) for (int i = 0; i < n; i++)
const int MOD = 1e9 + 7;

void solve()
{
    int n, m;
    cin >> n >> m;

    multiset<int> tickets;
    f(n)
    {
        int hi;
        cin >> hi;
        tickets.insert(hi);
    }
    f(m)
    {
        int budget;
        cin >> budget;

        auto it = tickets.upper_bound(budget);
        if (it == tickets.begin())
        {
            cout << -1 << "\n";
        }
        else
        {
            --it;
            cout << *it << "\n";
            tickets.erase(it);
        }
    }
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