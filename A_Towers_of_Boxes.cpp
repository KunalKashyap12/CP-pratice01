#include <bits/stdc++.h>
using namespace std;

int main() {
    int tt;
    cin >> tt;

    while (tt--) {
        int n,m,d;
        cin >> n >> m >> d;
        int tb = (d/m)+1;
        if(tb == 1) cout << n << endl;
        else if(n%tb == 0) cout << n/tb << endl;
        else cout << (n/tb) +1 << endl;

    }
}