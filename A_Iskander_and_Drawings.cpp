#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    
    int ans = 0, len = 0;
    for (int i = 0; i < n; ++i) {
        if (s[i] == '#') {
            len++;
        } else {
            if (len > 0) {
                ans = max(ans, (len + 1) / 2);
                len = 0;
            }
        }
    }
    if (len > 0) {
        ans = max(ans, (len + 1) / 2);
    }
    
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}