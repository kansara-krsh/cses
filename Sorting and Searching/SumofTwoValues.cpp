#include <bits/stdc++.h>

using namespace std;
#define f(n) for (int i = 0; i < n; i++)
const int MOD = 1e9 + 7;

void solve()
{
    int n, target;
    cin >> n >> target;

    vector<pair<int, int>> a(n);
    f(n)
    {
        cin >> a[i].first;
        a[i].second = i + 1;
    }
    sort(begin(a), end(a));

    int i = 0, j = n - 1;

    while (i < j)
    {
        long long sum = a[i].first + a[j].first;
        if (sum > target)
        {
            j--;
        }
        else if (sum < target)
        {
            i++;
        }
        else
        {
            cout << a[i].second << " " << a[j].second << "\n";
            return;
        }
    }

    cout << "IMPOSSIBLE" << "\n";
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