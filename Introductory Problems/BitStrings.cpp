#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
long long modPow(long long base, long long expo)
{
    long long ans = 1;
    while (expo)
    {
        if (expo & 1)
            ans = (ans * base) % mod;
        base = (base * base) % mod;
        expo = expo >> 1;
    }
    return ans % mod;
}
int main()
{
    long long n;
    cin >> n;
    cout << modPow(2, n) << endl;
}