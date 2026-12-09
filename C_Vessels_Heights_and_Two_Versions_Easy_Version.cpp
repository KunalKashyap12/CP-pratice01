#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> h(n);
    for (int i = 0; i < n; i++) {
        cin >> h[i];
    }

    vector<long long> ans(n, 0);

    for (int i = 0; i < n; i++) {
        vector<long long> mx_cw(n, 0);
        vector<long long> mx_ccw(n, 0);

        long long current_max = 0;
        int cur = i;
        for (int step = 0; step < n - 1; step++) {
            current_max = max(current_max, h[cur]);
            cur = (cur + 1) % n;
            mx_cw[cur] = current_max;
        }

        current_max = 0;
        cur = i;
        for (int step = 0; step < n - 1; step++) {
            int next_vessel = (cur - 1 + n) % n;
            current_max = max(current_max, h[next_vessel]);
            cur = next_vessel;
            mx_ccw[cur] = current_max;
        }

        
        long long total_volume = 0;
        for (int j = 0; j < n; j++) {
            if (j == i) continue;
            total_volume += min(mx_cw[j], mx_ccw[j]);
        }
        ans[i] = total_volume;
    }

    for (int i = 0; i < n; i++) {
        cout << ans[i] << (i == n - 1 ? "" : " ");
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int tt;
    cin >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}