#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair < int, int > ;
#define endl "\n"
#define pb push_back
#define s(x) sort(x.begin(), x.end())
#define r(x) reverse(x.begin(), x.end())
const int MOD = 1e9 + 7;
const ll inf = 1e18;
ll modPow(ll a, ll b) { // a ^ b 
    ll ans = 1;
    while (b) {
        if (b & 1) ans = ans * a % MOD;
        a = a * a % MOD;
        b = b >> 1;
    }
    return ans;
}
vector < ll > f;
void fact(long long n) {
    f.resize(n + 1, 0);
    f[0] = 1;
    for (int i = 1; i <= n; i++)
        f[i] = f[i - 1] * i % MOD;
}
void solve() {
    string s;
    cin >> s;
    int n = (int)s.size();
    vector < ll > freq(26, 0);
    for (auto & ch: s) freq[ch - 'a']++;
    fact(n);
    ll D = 1;
    for(int i = 0; i < 26; i++) {
        D = D * (f[freq[i]]) % MOD;
    }
    ll ans = f[n] * (modPow(D, MOD - 2) % MOD) % MOD;
    cout << ans << endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    // cin >> t;
    int _ = t;
    while (t--) {
        // cout << "testcase : " << _ - t << endl;
        solve();
    }
    return 0;
}