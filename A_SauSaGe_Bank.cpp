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
        long long n, k;
        cin >> n >> k;
        
        long long ans = (1LL << (n - k + 1)) + 2 * (k - 1);
        cout << ans << endl;
        
    }

    return 0;
    
}