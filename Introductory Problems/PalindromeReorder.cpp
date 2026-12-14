#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    vector<int> freq(26, 0);
    int oddCount = 0;
    for (auto &ch : s)
        freq[ch - 'A']++;
    for (auto &count : freq)
    {
        if (count % 2 != 0)
            oddCount++;
    }
    if (oddCount > 1)
        cout << "NO SOLUTION" << endl;
    else
    {
        string left = "";
        string mid = "";
        for (int i = 0; i < 26; i++)
        {
            if (freq[i] % 2 == 1)
                mid = string(freq[i], 'A' + i);
            else
                left += string(freq[i] / 2, 'A' + i);
        }
        string right = left;
        reverse(right.begin(), right.end());
        cout << left << mid << right << endl;
    }
}