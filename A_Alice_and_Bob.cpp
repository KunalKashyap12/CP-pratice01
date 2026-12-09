#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long a;
    cin >> n >> a;

    vector<long long> v(n);
    int count_less = 0;
    int count_greater = 0;

    for (int i = 0; i < n; i++) {
        cin >> v[i];
        if (v[i] < a) {
            count_less++;
        } else if (v[i] > a) {
            count_greater++;
        }
    }

    if (count_greater > count_less) {
        cout << a + 1 << "\n";
    } else {
        cout << max(0LL, a - 1) << "\n"; 
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}