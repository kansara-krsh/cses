#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    long long ans = 0;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            ans++;
            if (n / i != i) ans++;
        }
    }
    cout << ans << endl;
}
int main() {
    int t;
    cin >> t;
    while (t--) solve();
}