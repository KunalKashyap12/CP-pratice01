#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];

    long long s1 = 0, s2 = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > b[i]) {
            s1 += a[i] - b[i];
        } else if (a[i] < b[i]) {
            s2 += b[i] - a[i];
        }
    }

    cout << s1 + 1 << "\n";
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