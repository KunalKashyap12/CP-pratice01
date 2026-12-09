#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define all(x) x.begin(), x.end()

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int tt; cin >> tt;
    while (tt--) {
        int n;
        cin >> n;
        vi v(n);
        map<int, int> mp;
        int mf = 0;
        int mv = 0;
        for (int i = 0; i < n; i++) {
            cin >> v[i];
            mp[v[i]]++;
            if (mp[v[i]] > mf || (mp[v[i]] == mf && v[i] > mv)) {
                mf = mp[v[i]];
                mv = v[i];
            }
        }
        ll ts = accumulate(all(v), 0LL);
        int si = n - mf;

        if (mf <= si + 1) {
            cout << ts << endl;
        } else {
            ll s = ts - (1LL * mf * mv);
            ll mxh = s + 1LL * (si + 2) * mv;
            cout << mxh << endl;
        }
    }
    return 0;
}