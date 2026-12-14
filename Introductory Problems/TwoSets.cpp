#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin >> n;
    long long sum = n * (n + 1) / 2;
    if (sum % 2 == 0)
    {
        cout << "YES" << endl;
        set<int> a;
        set<int> b;
        long long target = sum / 2;
        for (int i = n; i >= 1; i--)
        {
            if (target >= i)
            {
                a.insert(i);
                target = target - i;
            }
            else
                b.insert(i);
        }
        cout << a.size() << endl;
        for (auto &x : a)
            cout << x << " ";
        cout << endl;
        cout << b.size() << endl;
        for (auto &x : b)
            cout << x << " ";
    }
    else
        cout << "NO" << endl;
}