#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int min_diff = abs(a[0] - a[n - 1]);
    int ans_i = n, ans_j = 1;
    for (int i = 0; i < n - 1; ++i) {
        int diff = abs(a[i] - a[i + 1]);
        if (diff < min_diff) {
            min_diff = diff;
            ans_i = i + 1; 
            ans_j = i + 2; 
        }
    }

    cout << ans_i << " " << ans_j << "\n";

    return 0;
}