#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin >> n;
    long long sum = 0;
    for (int i = 1; i < n; i++)
    {
        long long num;
        cin >> num;
        sum += num;
    }
    long long actual_sum = n * (n + 1) / 2;
    cout << actual_sum - sum << endl;
}