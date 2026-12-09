#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, c;
    cin >> n >> c;
    
    vector<int> a(n);
    vector<int> b(n);
    
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];
    
    long long ans = -1; 
    
    bool possible_no_shuffle = true;
    long long cost_no_shuffle = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] < b[i]) {
            possible_no_shuffle = false;
            break;
        }
        cost_no_shuffle += (a[i] - b[i]);
    }
    
    if (possible_no_shuffle) {
        ans = cost_no_shuffle;
    }
    
    vector<int> sorted_a = a;
    vector<int> sorted_b = b;
    sort(sorted_a.begin(), sorted_a.end());
    sort(sorted_b.begin(), sorted_b.end());
    
    bool possible_with_shuffle = true;
    long long cost_with_shuffle = c; 
    for (int i = 0; i < n; ++i) {
        if (sorted_a[i] < sorted_b[i]) {
            possible_with_shuffle = false;
            break;
        }
        cost_with_shuffle += (sorted_a[i] - sorted_b[i]);
    }
    
    if (possible_with_shuffle) {
        if (ans == -1 || cost_with_shuffle < ans) {
            ans = cost_with_shuffle;
        }
    }
    
    cout << ans << "\n";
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