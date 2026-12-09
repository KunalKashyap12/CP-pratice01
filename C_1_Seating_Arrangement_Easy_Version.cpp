#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--){
        int n,x,s;
        cin >> n >> x >> s;
        string a;
        cin >> a;
        if(a[0] == 'E' || a[0] == 'A'){
            if(s*x >= n){
                cout << n-1 << "\n";
            }
            else{
                cout << x*s << "\n";
            }
        }
        else{
            cout << x*s << "\n";
        }
    }

}