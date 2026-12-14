#include <bits/stdc++.h>
using namespace std;
int main()
{
    string seq;
    cin >> seq;
    int max_seq = 1;
    int curr_seq = 1;
    for (int i = 0; i < seq.size() - 1; i++)
    {
        if (seq[i] == seq[i + 1])
        {
            curr_seq++;
        }
        else
            curr_seq = 1;
        max_seq = max(max_seq, curr_seq);
    }
    cout << max_seq << endl;
}