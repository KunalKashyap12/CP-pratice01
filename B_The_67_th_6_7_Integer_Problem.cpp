#include <bits/stdc++.h>
using namespace std;

int main() {
    int tt;
    cin >> tt;

    while (tt--) {
        vector<int> v(7);
        for(int i = 0; i < 7; i++){
            cin >> v[i];
        }
        sort(v.begin(), v.end());
        int ans = 0;
        for(int i = 0; i < 6; i++){
            ans  = ans + (-1 *v[i]);
        }
        cout << ans+v[6] << endl;
    }
}