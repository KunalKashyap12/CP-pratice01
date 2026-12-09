#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    long long total = 0;
    for (int i = 0; i < n; i++){
        cin >> a[i];
        total += a[i];
    }

    vector<long long> p(n),s(n);
    p[0] = a[0];
    for(int i = 1; i < n; i++){
        p[i] = p[i - 1] + a[i];
    }

    s[n-1] = a[n-1];
    for(int i = n - 2; i >= 0; i--){
        s[i] = s[i + 1] + a[i];
    }

    long long ans = 0;

    if(total == -1){
        long long cnt = 0;
        for (int j = 1; j < n - 1; j++) {
            if(p[j - 1] == -1){
                cnt++;
            }
            if(s[j + 1] == -1){
                ans += j;
            } else {
                ans += cnt;
            }
        }
    } else {
        map<long long, int> mp;
        for (int j = 1; j < n - 1; j++) {
            mp[p[j - 1]]++;
            long long x = s[j + 1] + 1;
            if (x != 0 && (total + 1) % x == 0) {
                long long need = (total + 1) / x - 1;
                if (mp.count(need)) {
                    ans += mp[need];
                }
            }
        }
    }
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}