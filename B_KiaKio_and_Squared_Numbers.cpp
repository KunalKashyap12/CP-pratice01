#include <bits/stdc++.h>
using namespace std;

int next_val(int x) {
    int s = 0;
    while (x > 0) {
        int d = x % 10;
        s += d * d;
        x /= 10;
    }
    return s;
}

int get_state(int x) {
    int cycle[] = {4, 16, 37, 58, 89, 145, 42, 20};
    int step = 0;
    
    while (x != 1) {
        for (int i = 0; i < 8; ++i) {
            if (x == cycle[i]) {
                return ((i - step) % 8 + 8) % 8 + 1;
            }
        }
        x = next_val(x);
        step++;
    }
    return 0;
}

void solve() {
    int n;
    cin >> n;
    int cnt[9] = {};
    
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        cnt[get_state(x)]++;
    }
    
    long long ans = 0;
    for (int i = 0; i <= 8; ++i) {
        ans += 1LL * cnt[i] * (cnt[i] - 1) / 2;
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