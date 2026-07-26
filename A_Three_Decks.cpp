#include <bits/stdc++.h>

using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt;
    cin >> tt;

    while (tt--) {
        int a,b,c;
        cin >> a >> b >> c;
        if((a+b+c)/3 >= b && (a+b+c)%3 == 0) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}