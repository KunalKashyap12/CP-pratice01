#include <bits/stdc++.h>
using namespace std;

int main() {
    int tt;
    cin >> tt;
    while(tt--){
        long long n, k;
        cin >> n >> k;

        if(n >= k*k && (n % 2 == k % 2)){
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}