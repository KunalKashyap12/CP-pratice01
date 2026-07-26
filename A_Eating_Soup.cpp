#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    if (m == 0) {
        cout << 1 << "\n";
    } else {
        cout << min(n - m, m) << "\n";
    }

    return 0;
}