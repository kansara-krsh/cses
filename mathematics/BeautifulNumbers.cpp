#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
#define endl "\n"
#define pb push_back
#define s(x) sort(x.begin(), x.end())
#define r(x) reverse(x.begin(), x.end())
const int MOD = 1e9 + 7;
const ll inf = 1e18;
ll modPow(ll a, ll b)
{ // a ^ b
    ll ans = 1;
    while (b)
    {
        if (b & 1)
            ans = ans * a % MOD;
        a = a * a % MOD;
        b = b >> 1;
    }
    return ans;
}
bool good(ll num, ll a, ll b)
{
    while (num)
    {
        ll rem = num % 10;
        if (rem != a && rem != b)
            return false;
        num = num / 10;
    }
    return true;
}
vector<ll> fact;
vector<ll> invfact;
ll nCr(int n, int r)
{
    if (r < 0 || r > n)
        return 0;
    return fact[n] * invfact[r] % MOD * invfact[n - r] % MOD;
}
void solve()
{
    ll a, b, n;
    cin >> a >> b >> n;
    fact.assign(n + 1, 0);
    fact[0] = 1;
    for (int i = 1; i <= n; i++)
        fact[i] = fact[i - 1] * i % MOD;
    invfact.assign(n + 1, 0);
    invfact[n] = modPow(fact[n], MOD - 2);
    for (int i = n - 1; i >= 0; i--)
        invfact[i] = invfact[i + 1] * (i + 1) % MOD;
    ll ans = 0;
    for (int k = 0; k <= n; k++)
    {
        ll sum = k * a + (n - k) * b;
        if (good(sum, a, b))
            ans = (ans + nCr(n, k)) % MOD;
    }
    cout << ans << endl;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    // cin >> t;
    int _ = t;
    while (t--)
    {
        // cout << "testcase : " << _ - t << endl;
        solve();
    }
    return 0;
}