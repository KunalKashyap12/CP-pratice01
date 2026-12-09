#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    
    bool ok = true;
    for (int i = 0; i < n - 1; ++i) {
        if (a[i] < i + 1) {
            ok = false;
            break;
        }
        a[i + 1] += (a[i] - (i + 1));
    }
    
    if (a[n - 1] < n) ok = false;
    
    if (ok) cout << "YES\n";
    else cout << "NO\n";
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