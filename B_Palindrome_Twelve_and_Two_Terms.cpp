#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin >> n;
    
    int remainder = n % 12;
    long long a = 0;
    
    // Assign a small palindrome based on the remainder
    if (remainder <= 9) {
        a = remainder; 
    } else if (remainder == 10) {
        a = 22;
    } else if (remainder == 11) {
        a = 11;
    }
    
    // Edge case: if n is smaller than our chosen palindrome 'a',
    // it means a valid non-negative 'b' cannot be formed.
    if (n < a) {
        cout << -1 << "\n";
    } else {
        long long b = n - a;
        cout << a << " " << b << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}