#include <bits/stdc++.h>
using namespace std;
int n;
long long ans = LONG_LONG_MAX;
int a[21];
void solve(int i, long long x, long long y)
{
    if (i == n)
    {
        ans = min(ans, abs(x - y));
        return;
    }
    solve(i + 1, x + a[i], y);
    solve(i + 1, x, y + a[i]);
}
int main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    solve(0, 0, 0);
    cout << ans << endl;
}