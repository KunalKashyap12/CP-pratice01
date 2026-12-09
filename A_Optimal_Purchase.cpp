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
        long long n, a, b;
        cin >> n >> a >> b;
        long long q = n / 3, r = n % 3;
        long long ans = q * min(3 * a, b) + min(r * a, b);
        cout << ans << '\n';
        
    }
}