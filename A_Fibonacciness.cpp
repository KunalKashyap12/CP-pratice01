#include <iostream>
#include <algorithm>
using namespace std;
void solve() {
    int a1, a2, a4, a5;
    cin >> a1 >> a2 >> a4 >> a5;

    int v1 = a1 + a2;
    int v2 = a4 - a2;
    int v3 = a5 - a4;

    int ans = 1; 
    if (v1 == v2 && v2 == v3) {
        ans = 3;
    } else if (v1 == v2 || v1 == v3 || v2 == v3) {
        ans = 2;
    }

    cout << ans << "\n";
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