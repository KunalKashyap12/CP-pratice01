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
        for (auto &x : a) cin >> x;

        for (int i = 0; i < n; i++) {
            vector<pair<long long,int>> ev;

            int base = 0;

            for (int j = i + 1; j < n; j++) {
                long long mid2 = a[i] + a[j];

                if (a[i] < a[j]) {
                    ev.push_back({mid2 + 1, +1});
                } else if (a[i] > a[j]) {
                    base++;
                    ev.push_back({mid2 + 1, -1});
                }
            }

            sort(ev.begin(), ev.end());

            int ans = base;
            int cur = base;

            for (auto &e : ev) {
                cur += e.second;
                ans = max(ans, cur);
            }

            cout << ans << " ";
        }

        cout << "\n";
    }
}


