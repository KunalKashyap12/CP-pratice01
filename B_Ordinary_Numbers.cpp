#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin >> n;
    
    long long count = 0;
    
    for (int digit = 1; digit <= 9; ++digit) {
        long long current = digit;
        while (current <= n) {
            count++;
            current = current * 10 + digit; 
        }
    }
    
    cout << count << "\n";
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