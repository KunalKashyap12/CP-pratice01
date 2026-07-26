#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long p, q;
        cin >> p >> q;

        long long k = 3 * p - 2 * q;

        if (k >= 0 && k <= p && k <= q - 1) {
            cout << "Bob\n";
        } else {
            cout << "Alice\n";
        }
    }

    return 0;
}
