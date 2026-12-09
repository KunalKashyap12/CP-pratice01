#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    
    int same_parity_count = 0;
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if ((i + 1) % 2 == a[i] % 2) {
            same_parity_count++;
        }
    }
    
    if (same_parity_count == n || same_parity_count == 0) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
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