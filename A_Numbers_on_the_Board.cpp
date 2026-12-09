#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--){
        int l, r;
        cin >> l >> r;

        int n = r - l + 1;
        int s = n * (l + r) / 2;

        if(s >= l && s <= r){
            cout << 0 << endl;
        }

        else if (l > 0 || r < 0) {
            cout << n - 1 << endl;
        }

        else {
            int m = min(-l, r);
            cout << n - (2 * m + 2) << endl;
        }
    }

    return 0;
}
