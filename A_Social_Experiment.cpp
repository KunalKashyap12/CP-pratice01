#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        if (n <= 3) {
            cout << n << '\n';
        } else if (n % 2 == 0) {
            cout << 0 << '\n';
        } else {
            cout << 1 << '\n';
        }
    }

    return 0;
}
