#include <bits/stdc++.h>

using namespace std;
#define f(n) for (int i = 0; i < n; i++)
const int MOD = 1e9 + 7;

void solve()
{
    int n;
    cin >> n;

    vector<pair<int, int>> vec;
    f(n)
    {
        int a, b;
        cin >> a >> b;
        vec.push_back({a, b});
    }

    sort(begin(vec), end(vec), [](auto &x, auto &y)
         { return x.second < y.second; });

    int cnt = 0;
    int finishTime = -1;

    f(n)
    {
        int startTime = vec[i].first;
        int endTime = vec[i].second;
        if (finishTime <= startTime)
        {
            cnt++;
            finishTime = endTime;
        }
    }

    cout << cnt << "\n";

    return;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}