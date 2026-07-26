#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int x, y;
        cin >> x >> y;

        if (y % x != 0) {
            cout << "0 0\n";
            continue;
        }

        int k = y / x;
        bool found = false;

        // Try all possible bases
        for (int b = 1; b <= 100; b++) {
            long long val = 1;
            int a = 0;

            while (val < k) {
                val *= b;
                a++;
            }

            if (val == k && a > 0) {
                cout << a << " " << b << "\n";
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "0 0\n";
        }
    }

    return 0;
}