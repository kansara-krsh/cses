#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long moves = 0;
    long long maxx = 0;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        if (i == 0)
        {
            maxx = x;
        }
        else
        {
            if (x < maxx)
            {
                moves += maxx - x;
            }
            else
                maxx = x;
        }
    }
    cout << moves << endl;
}