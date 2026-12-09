#include <bits/stdc++.h>
using namespace std;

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
        vector<int> v(n);
        for (int i = 0; i < n; i++){
            cin >> v[i];
        }
        pair<int, int> ans = {0, 0};
        bool flag = false;
        for(int i = 0; i < n; i++){
            for(int j = i+1; j < n; j++){
                int a = v[j]%v[i];
                if(a % 2 == 0){
                    ans = {v[i], v[j]};
                    flag = true;
                    break;
                }
            }

        }
        if(flag) cout << ans.first << " " << ans.second << "\n";
        else cout << -1 << "\n";
    }
}