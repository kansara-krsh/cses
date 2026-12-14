#include <bits/stdc++.h>
using namespace std;
#define f(n) for (int i = 0; i < n; i++)
const int MOD = 1e9 + 7;

void solve()
{
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    f(n) cin >> a[i];
    sort(begin(a), end(a));
    int count = 0;
    int i = 0, j = n - 1;
    while (i <= j)
    {
        if (a[i] + a[j] <= x)
        {
            count++;
            i++;
            j--;
        }
        else
        {
            count++;
            j--;
        }
    }
    cout << count << "\n";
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