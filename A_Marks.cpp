#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<string> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<bool> b(n, false);

    for (int j = 0; j < m; j++) {
        char k = '0';
        for (int i = 0; i < n; i++) {
            if (a[i][j] > k) {
                k = a[i][j];
            }
        }
        for (int i = 0; i < n; i++) {
            if (a[i][j] == k) {
                b[i] = true;
            }
        }
    }

    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (b[i]) {
            ans++;
        }
    }

    cout << ans << "\n";

    return 0;
}