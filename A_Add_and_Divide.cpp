#include <iostream>
#include <algorithm>

using namespace std;

void solve() {
    long long a, b;
    cin >> a >> b;
    
    long long min_ops = 1e18; 
    
    for (long long i = 0; i < 35; i++) {
        long long current_b = b + i;
        
        if (current_b == 1) continue;
        
        long long temp_a = a;
        long long divisions = 0;
        
        while (temp_a > 0) {
            temp_a /= current_b;
            divisions++;
        }
        min_ops = min(min_ops, i + divisions);
    }
    
    cout << min_ops << "\n";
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