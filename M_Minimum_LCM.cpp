#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin >> n;
    
    long long largest_divisor = 1;
    
    for (long long i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            largest_divisor = n / i;
            break;
        }
    }
    
    cout << largest_divisor << " " << n - largest_divisor << "\n";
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