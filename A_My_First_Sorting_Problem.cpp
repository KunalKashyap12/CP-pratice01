#include <bits/stdc++.h>

using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt;
    cin >> tt;

    while (tt--) {
        int x,y;
        cin >> x >> y;
        int a = max(x,y);
        int b = min(x,y);
        cout << b << " " << a << endl;
    }
}