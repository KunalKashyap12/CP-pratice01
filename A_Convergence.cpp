#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    
    sort(a.begin(), a.end());
    int k = n; 
    
    for (int i = 0; i < n; ++i) {
        int left_side = lower_bound(a.begin(), a.end(), a[i]) - a.begin();
        int right_side = a.end() - upper_bound(a.begin(), a.end(), a[i]);
        
        int c = max(left_side, right_side);
        if (c < k) {
            k = c;
        }
    }
    
    cout << k << "\n";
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