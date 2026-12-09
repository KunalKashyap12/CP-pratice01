#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(),x.end()

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;cin >> tt;

    while(tt--){
        long long x, k;
        cin >> x >> k;

        long long mn = k + k/2;
        long long mx = 3 * k - k/2;

        if (x >= mn && x <= mx) cout << "YES\n";
        else cout << "NO\n";
        
    }
}