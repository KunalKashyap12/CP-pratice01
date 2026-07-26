#include <bits/stdc++.h>
using namespace std;

int main() {
    int tt;
    cin >> tt;
    vector<int> v(tt);
    for (int i = 0; i < tt; i++) {
        cin >> v[i];
    }
    int st = 0, en = tt-1;
    int s = 0, d = 0;
    while(st <= en) {
        if (v[st] > v[en]) {
            s += v[st];
            st++;
        } else {
            s += v[en];
            en--;
        }
        if (st > en) break;
        if (v[st] > v[en]) {
            d += v[st];
            st++;
        } else {
            d += v[en];
            en--;
        }
    }
    cout << s << " " << d << endl;

}