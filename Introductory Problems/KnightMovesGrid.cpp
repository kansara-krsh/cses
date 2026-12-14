#include <bits/stdc++.h>
using namespace std;
const int dr[] = {-2, -2, -1, -1, 1, 1, 2, 2};
const int dl[] = {-1, 1, -2, 2, -2, 2, -1, 1};
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<vector<int>> grid(n, vector<int>(n, -1));
    grid[0][0] = 0;
    queue<pair<int, int>> q;
    q.push({0, 0});
    while (!q.empty())
    {
        auto [r, c] = q.front();
        q.pop();

        for (int i = 0; i < 8; i++)
        {
            int x = r + dr[i];
            int y = c + dl[i];

            if (x >= 0 && x < n && y >= 0 && y < n && grid[x][y] == -1)
            {
                grid[x][y] = 1 + grid[r][c];
                q.push({x, y});
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << grid[i][j] << " ";
        }
        cout << "\n";
    }
}
