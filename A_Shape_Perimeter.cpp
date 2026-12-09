#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;

    long long sum_x = 0;
    long long sum_y = 0;

    for (int i = 1; i <= n; ++i) {
        long long x, y;
        cin >> x >> y;
        // Ignore the first movement (i = 1) as it just sets the initial offset
        if (i > 1) {
            sum_x += x;
            sum_y += y;
        }
    }

    long long perimeter = 4LL * m + 2LL * (sum_x + sum_y);
    cout << perimeter << "\n";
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