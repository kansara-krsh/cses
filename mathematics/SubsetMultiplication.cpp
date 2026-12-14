#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a, long long b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}
long long lcm(long long a, long long b) {
    return a * b / gcd(a, b);
}
void solve() {
    int n;
    cin >> n;
    vector < int > b(n);
    long long x = 1;
    for (int i = 0; i < n; i++) {
        int bi;
        cin >> bi;
        b[i] = bi;
    }
    for (int i = 0; i < n - 1; i++) {
        long long GCD = gcd(b[i], b[i + 1]);
        x = lcm(x, b[i] / GCD);
    }
    cout << x << endl;
}
int main() {
    int t;
    cin >> t;
    while (t--) solve();
}