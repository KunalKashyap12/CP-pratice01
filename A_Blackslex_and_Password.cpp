#include <iostream>

using namespace std;

void solve() {
    long long k, x;
    cin >> k >> x;
    
    // Minimal n where at least one congruence class modulo x has size k + 1
    cout << k * x + 1 << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}