#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--) {
        int a,b,c,d;
        cin >> a >> b >> c >> d;
        bool x = a==c;
        bool y = b==d;
        bool z = b==c;
        if(x && y && z)cout << "YES" << "\n";
        else cout << "NO" << "\n";
    }
}