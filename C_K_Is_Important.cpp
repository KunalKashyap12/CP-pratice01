#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<long long> a(n);
        vector<long long> p(n + 1, 0);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            p[i + 1] = p[i] + a[i];
        }

        long long ans = 0;

        if (k == 1) {
            ans = p[n];
        } else {
            int x = n - k;
            for (int left = 0; left <= x; left++) {
                int right = x - left;
                long long score = 0;
                score += p[left];
                score += p[n] - p[n - right];
                int pos = left + k - 1;
                score += a[pos];
                ans = max(ans, score);
            }
        }

        cout << ans << endl;
    }

    return 0;
}