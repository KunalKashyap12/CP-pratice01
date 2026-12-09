#include <iostream>
#include <algorithm>

using namespace std;

void solve() {
    int a, x, y;
    cin >> a >> x >> y;
    
    int min_pos = min(x, y);
    int max_pos = max(x, y);
    
    if (a > min_pos && a < max_pos) {
        cout << "NO\n";
    } else {
        cout << "YES\n";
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