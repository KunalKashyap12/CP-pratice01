#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        long long x, y, k;
        cin >> x >> y >> k;
        long long d = y - x;
        if (d == 0) {
            cout << 0 << "\n";
            continue;
        }
        long long r = x + k - 1;
        long long ans = 0;
        for (long long i = x; i <= min(r, d); i++) {
            ans += d % i;
        }
        if (r > d) {
            ans += (r - max(x, d + 1) + 1) * d;
        }
        cout << ans << "\n";
    }
    return 0;
}