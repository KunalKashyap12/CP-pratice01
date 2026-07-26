#include <bits/stdc++.h>
using namespace std;

int main() {
    int tt;
    cin >> tt;

    while (tt--) {
        int a,b,c;
        cin >> a >> b >> c;
        int s = a+b+c;
        int maxx = max(a,max(b,c));
        if(s == 2*maxx) cout << "YES\n";
        else cout << "NO\n";
    }
}