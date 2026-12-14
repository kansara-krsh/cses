#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a, long long b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}
void solve() {
    int n;
    cin >> n;
    vector <int> a(n);
    long long mx = LLONG_MIN;
    long long x = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        mx = max(mx, (long long) a[i]);
    }
    if (n == 1) {
        cout << 1 << endl;
        return;
    }
    for (int i = 0; i < n; i++) x = gcd(x, mx - a[i]);
    sort(rbegin(a), rend(a));
    long long sum = accumulate(a.begin(), a.end(), 0LL);
    long long ins = n;
    for (int i = 0; i < n; i++) {
        if (mx - i * x != a[i]) {
            ins = i;
            break;
        }
    }
    long long ans = (n * mx - sum) / x + ins;
    cout << ans << endl;
}
int main() {
    int t;
    cin >> t;
    while (t--) solve();
}