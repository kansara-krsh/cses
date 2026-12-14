#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << (i ^ j) << " ";
        }
        cout << "\n";
    }
}
int main()
{
    int t = 1;
    // cin >> t;
    while (t--)
        solve();
}