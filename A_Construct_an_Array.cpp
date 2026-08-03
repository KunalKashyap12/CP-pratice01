#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--) {
        int n;
        cin >> n;
        for (int i = 1; i < 2*n; ++i) {
            if(i % 2 != 0) {
                cout << i << " ";
            }
        }
        cout << endl;
    }
}