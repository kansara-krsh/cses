#include <bits/stdc++.h>
using namespace std;
void solve()
{
    long long k;
    cin >> k;
    long long L = 1;
    long long count = 9;
    long long start = 1;
    while (k > L * count)
    {
        k = k - L * count;
        L++;
        count = count * 10;
        start = start * 10;
    }
    long long num = start + (k - 1) / L;
    int digitIdx = (k - 1) % L;
    string s = to_string(num);
    cout << s[digitIdx] << "\n";
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
        solve();
}