#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b;
    int c, d;

    if (cin >> a >> b >> c >> d) {
        for (int k = 0; k <= 200; ++k) {
            int t = b + k * a;

            if (t >= d && (t - d) % c == 0) {
                cout << t << "\n";
                return 0;
            }
        }

        cout << -1 << "\n";
    }

    return 0;
}