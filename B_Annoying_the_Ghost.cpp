#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    vector<long long> b(n);

    for(int i = 0; i < n; i++) cin >> a[i];
    for(int i = 0; i < n; i++) cin >> b[i];

    vector<int> pos(n, -1);
    vector<bool> used(n, false);

    for (int j = 0; j < n; j++) {
        int matched_idx = -1;
        for (int i = 0; i < n; i++) {
            if (!used[i] && a[i] <= b[j]) {
                matched_idx = i;
                break;
            }
        }

        if (matched_idx == -1) {
            cout << -1 << "\n";
            return;
        }

        pos[j] = matched_idx;
        used[matched_idx] = true;
    }

    long long swaps = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (pos[i] > pos[j]) {
                swaps++;
            }
        }
    }

    cout << swaps << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
    return 0;
}