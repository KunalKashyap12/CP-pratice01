#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b){
    if(b == 0) return a;
    return gcd(b, a%b);
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--){
        int n;
        cin >> n;
        if(n == 2) {
            cout << "1\n";
            continue;
        }
        for(int i = n-1; i < n; i--){
            if((gcd(n,i)) >0 && gcd(n,i) + i){
                cout << i << "\n";
                break;
            }
        }
    }
}