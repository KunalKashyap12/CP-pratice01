#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        long long sum = 0;
        bool ok = true;

        for (int i = 0; i < n - 1; i++) {
            sum += a[i];
            if (sum < 0) {
                ok = false;
                break;
            }
        }

        if (ok) {
            sum += a[n - 1];
            if (sum != 0) ok = false;
        }

        cout << (ok ? "Yes" : "No") << '\n';
    }

    return 0;
}