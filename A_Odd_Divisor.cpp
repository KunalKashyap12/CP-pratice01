#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--){
        long long n;
        cin >> n;
        if (n & (n - 1)) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}