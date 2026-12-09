#include<bits/stdc++.h>
using namespace std;

void solve() {
    long long n, k;
    cin >> n >> k;
    long long ans = 0;
    for (int j = 0; j <= 30; ++j) {
        long long bit_val = 1LL << j;
        long long total_cost = k * bit_val;
        if (n >= total_cost) {
            ans += k;
            n -= total_cost;
        } else {
            long long take = n / bit_val;
            ans += take;
            n -= take * bit_val;
            break;
        }
    }
    
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}