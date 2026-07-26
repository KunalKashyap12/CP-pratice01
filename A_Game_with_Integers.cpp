#include <bits/stdc++.h>

using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt;
    cin >> tt;

    while (tt--) {
        int n;
        cin >> n;
        if(n%3 == 0) cout << "Second\n";
        else cout << "First\n";
    }
}