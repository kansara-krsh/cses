#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair < int, int > ;
#define endl "\n"
#define pb push_back
#define f(n) for (ll i = 0; i < n; i++)
#define s(x) sort(x.begin(), x.end())
#define r(x) reverse(x.begin(), x.end())
const int MOD = 1e9 + 7;
const ll inf = 1e18;
void solve() {
    ll n;
    cin >> n;
    ll count = 0;
    for (ll l = 1; l <= n;) {
        ll p = n / l;
        ll q = n / p;
        ll len = (q - l + 1) % MOD;
        ll sum = ((l % MOD) + (q % MOD)) % MOD;
        ll ans = (len * sum) % MOD;
        if (ans % 2 == 0) ans = ans / 2;
        else ans = (ans + MOD) / 2;
        count = (count + (ans * p)) % MOD;
        l = q + 1;
    }
    cout << count << endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    // cin >> t;
    // int _ = t;
    while (t--) {
        // cout << "testcase : " << _ - t << endl;
        solve();
    }
    return 0;
}