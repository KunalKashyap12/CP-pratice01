#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

long long MOD = 676767677;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a.begin(), a.end());

    // dp[i] is the min cost to remove first i elements
    vector<long long> dp(n + 1, 1e18); 
    dp[0] = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            // Consider removing elements from index j to i-1 as one subsequence
            long long product = 1;
            for (int k = j; k < i; k++) {
                product = (product * a[k]);
                if (product > 1e15) break; // Optimization: product already too large
            }
            dp[i] = min(dp[i], dp[j] + product);
        }
    }
    cout << dp[n] % MOD << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}