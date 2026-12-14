#include <bits/stdc++.h>
using namespace std;
int MAXN = 1e6;
vector < long long > precompute(MAXN, 1);
void solve() {
    precompute[1] = 0;
    for (int d = 2; d <= MAXN / 2; d++)
        for (int m = 2 * d; m <= MAXN; m = m + d)
            precompute[m] += d;
}
int main() {
    solve();
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if (precompute[n] == n) cout << "perfect" << endl;
        else if (precompute[n] > n) cout << "abundant" << endl;
        else cout << "deficient" << endl;
    }
}