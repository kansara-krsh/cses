#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    vector<int> freq(n + 1, 0);
    for (int i = 0; i < n; i++)
    {
        if (a[i] > n)
            continue;
        freq[a[i]]++;
    }
    vector<int> count(n + 1, 0);
    int maxx = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j <= n; j += i)
        {
            count[j] += freq[i];
            maxx = max(maxx, count[j]);
        }
    }
    cout << maxx << endl;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
        solve();
}