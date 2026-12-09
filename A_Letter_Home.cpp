#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, s;
    cin >> n >> s;
    
    vector<int> x(n);
    for (int i = 0; i < n; ++i) {
        cin >> x[i];
    }
    
    int min_pos = min(s, x[0]);
    int max_pos = max(s, x[n - 1]);
    
    int total_span = max_pos - min_pos;
    int dist_to_min = s - min_pos;
    int dist_to_max = max_pos - s;
    
    int ans = total_span + min(dist_to_min, dist_to_max);
    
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