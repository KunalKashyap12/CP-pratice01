#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> p(n);
    for (int i = 0; i < n; i++) cin >> p[i];

    int l = 0;
    while (l < n && p[l] == n - l) l++;

    if (l == n) {
        for (int i = 0; i < n; i++) {
            cout << p[i] << " ";
        }
        cout << '\n';
        return;
    }

    int r = l;
    int mx = p[l];
    for (int i = l; i < n; i++) {
        if (p[i] > mx) {
            mx = p[i];
            r = i;
        }
    }

    reverse(p.begin() + l, p.begin() + r + 1);

    for (int i = 0; i < n; i++) {
        cout << p[i] << " ";
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}