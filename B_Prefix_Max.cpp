#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while(tt--){
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++){
            cin >> v[i];
        }
        int maxx = 0;
        for (int i = 0; i < n; i++){
            maxx = max(maxx, v[i]);
        }
        cout << maxx*n << "\n";
    }
}