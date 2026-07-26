#include <iostream>
using namespace std;

void solve() {
    int x, y;
    cin >> x >> y;

    // Yousef cannot reach (odd, odd) because he only has ONE short step.
    // If both are odd, it requires two parity flips.
    if (x % 2 != 0 && y % 2 != 0) {
        cout << "NO" << endl;
    } else {
        cout << "YES" << endl;
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}