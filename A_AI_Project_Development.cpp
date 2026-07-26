#include <iostream>
#include <algorithm>

using namespace std;

void solve() {
    long long n, x, y, z;
    cin >> n >> x >> y >> z;

    long long t1 = (n + x + y - 1) / (x + y);

    long long t2;
    if (z * x >= n) {
        t2 = (n + x - 1) / x;
    } else {
        long long remaining_lines = n - (z * x);
        long long combined_speed_ai = x + 10 * y;
        long long extra_time = (remaining_lines + combined_speed_ai - 1) / combined_speed_ai;
        t2 = z + extra_time;
    }

    cout << min(t1, t2) << "\n";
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