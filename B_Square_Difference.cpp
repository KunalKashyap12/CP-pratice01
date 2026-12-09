#include <bits/stdc++.h>
using namespace std;

bool isprime(long long n) {
    if (n <= 1) return false;
    for (long long i = 2; i * i <= n; ++i) {
        if (n % i == 0) return false;
    }
    return true;
}

void solve() {
    long long a,b;
    cin >> a >> b;
    long long diff = a - b;
    long long add = a + b;
    if (a - b != 1) {
        cout << "NO\n";
        return;
    }
    if (isprime(2*b + 1)) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
    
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