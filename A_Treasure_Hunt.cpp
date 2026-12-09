#include <iostream>

using namespace std;

void solve() {
    long long x, y, a;
    cin >> x >> y >> a;
    long long rem = a % (x + y);
    if (x > rem) {
        cout << "NO\n";
    } else {
        cout << "YES\n";
    }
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