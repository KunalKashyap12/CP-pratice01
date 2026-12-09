#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    long long s = a[0]; 
    long long prefix_sum = 0;

    for (int i = 0; i < n; ++i) {
        prefix_sum += a[i];
        long long current_avg = prefix_sum / (i + 1);
        
        s = min(s, current_avg);
        cout << s << (i == n - 1 ? "" : " ");
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}