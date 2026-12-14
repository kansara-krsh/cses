#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin >> n;
    long long zeros = 0;
    while (n)
    {
        zeros += (n / 5);
        n = n / 5;
    }
    cout << zeros << endl;
}