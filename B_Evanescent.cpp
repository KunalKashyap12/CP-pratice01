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
        int cn = 1;
        int base_blocks = 1;
        for (int i = 1; i < n; i++){
            if (s[i] != s[i - 1]){
                cn++;
            }
        }

        // minimum length
        int mn = n; 
        for (int i = 1;i<=n-2;i++){
            int curr = cn;
            if (s[i] != s[i - 1]) curr--;
            if (s[i] != s[i + 1]) curr--;
            if (s[i - 1] != s[i + 1]) curr++;
            mn = min(mn, curr);
        }
        cout << mn << endl;
    }

}