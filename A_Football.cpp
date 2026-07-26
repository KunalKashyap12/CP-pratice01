#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt;
    cin >> tt;
    unordered_map<string, int> freq;
    while (tt--)
    {
        string s;
        cin >> s;
        freq[s]++;
    }
    int max_freq = 0;
    string ans;
    for (auto &p : freq)
    {
        max_freq = max(max_freq, p.second);
    }
    for (auto &val : freq)
    {
        if (val.second == max_freq)
        {
            ans = val.first;
        }
    }
    cout << ans << endl;
}