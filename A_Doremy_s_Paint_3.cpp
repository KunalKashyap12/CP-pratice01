#include <iostream>
#include <vector>
#include <map>
#include <cmath>

using namespace std;

void solve() {
    int n;
    cin >> n;
    
    map<int, int> counts;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        counts[x]++;
    }
    
    if (counts.size() == 1) {
        cout << "Yes\n";
        return;
    }
    
    if (counts.size() > 2) {
        cout << "No\n";
        return;
    }
    
    auto it = counts.begin();
    int count1 = it->second;
    it++;
    int count2 = it->second;
    
    if (abs(count1 - count2) <= 1) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}