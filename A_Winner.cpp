#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    unordered_map<string, int> mp;
    int maxx = 0;
    string ans = "";
    while (tt--)
    {
        string s;
        cin >> s;
        int n;
        cin >> n;
        maxx = max(maxx, n);
        if (mp.find(s) == mp.end())
        {
            mp[s] = n;
        }
        else
        {
            mp[s] += n;
        }
        if (mp[s] > maxx)
        {
            maxx = mp[s];
            ans = s;
        }
        else if (mp[s] == maxx)
        {
            ans = min(ans, s);
        }
    }
    cout << ans << "\n";
}