#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, x0;
    if (!(cin >> n >> x0)) return 0;

    int max_L = 0;
    int min_R = 1000;

    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        int l = min(a, b);
        int r = max(a, b);

        max_L = max(max_L, l);
        min_R = min(min_R, r);
    }

    if (max_L > min_R) {
        cout << -1 << "\n";
    } else if (x0 < max_L) {
        cout << max_L - x0 << "\n";
    } else if (x0 > min_R) {
        cout << x0 - min_R << "\n";
    } else {
        cout << 0 << "\n";
    }

    return 0;
}