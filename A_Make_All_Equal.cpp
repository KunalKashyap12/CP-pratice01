#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    vector<int> a(n);
    map<int, int> frequency;
    int max_freq = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        frequency[a[i]]++;
        
        if (frequency[a[i]] > max_freq) {
            max_freq = frequency[a[i]];
        }
    }
    cout << n - max_freq << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}