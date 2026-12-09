#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, a[7];
    cin >> n;
    for (int i = 0; i < 7; i++) cin >> a[i];

    int i = 0;
    while (n > 0) {
        n -= a[i];
        if (n <= 0) {
            cout << i + 1 << endl;
            return 0;
        }
        i = (i + 1) % 7;
    }
}