#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(), x.end()

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;

    while (tt--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int cnt_0 = count(s.begin(), s.end(), '0');

        int misplaced_ones = 0;
        for (int i = 0; i < cnt_0; ++i)
        {
            if (s[i] == '1')
            {
                misplaced_ones++;
            }
        }

        cout << misplaced_ones << "\n";
    }
}