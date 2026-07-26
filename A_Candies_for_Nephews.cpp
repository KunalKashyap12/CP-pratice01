#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int s = n%3;
        if(s == 1 || s== 2) cout << 3-s << endl;
        else cout << 0 << endl;
    }
}