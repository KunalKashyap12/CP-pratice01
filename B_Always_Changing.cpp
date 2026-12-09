#include <iostream>
#include <string>
#include <cmath>

using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    int c0 = 0, c1 = 0;

    // Count duplicate adjacent characters that must be deleted
    for (int i = 1; i < n; ++i) {
        if (s[i] == s[i - 1]) {
            if (s[i] == '0') {
                c0++;
            } else {
                c1++;
            }
        }
    }

    // Check if alternating deletions between '0' and '1' is possible
    if (abs(c0 - c1) <= 1) {
        cout << c0 + c1 << "\n";
    } else {
        cout << -1 << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int tt;
    cin >> tt;
    while (tt--) {
        solve();
    }

    return 0;
}