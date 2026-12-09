#include <iostream>

using namespace std;

// Function to check primality in O(sqrt(n))
bool isPrime(long long n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}

void solve() {
    long long x, k;
    cin >> x >> k;
    
    if (k == 1) {
        if (isPrime(x)) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    } else {
        // y is prime only for x = 1 and k = 2 (y = 11)
        if (x == 1 && k == 2) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}