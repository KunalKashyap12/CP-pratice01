#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int ans_gcd = 0;
    for (int i = 0; i < n / 2; ++i) {
        int diff = abs(a[i] - a[n - 1 - i]);
        ans_gcd = __gcd(ans_gcd, diff);
    }

    std::cout << ans_gcd << "\n";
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