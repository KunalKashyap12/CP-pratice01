#include <bits/stdc++.h>
using namespace std;

int main() {
    int tt;
    cin >> tt;

    while (tt--) {
        vector<string> v(3);
        for (int i = 0; i < 3; i++) {
            cin >> v[i];
        }
        string ans = "";
        for (int i = 0; i < 3; i++) {
            ans += v[i][0];
        }
        cout << ans << "\n";
    }
}