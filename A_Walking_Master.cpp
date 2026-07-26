#include <iostream>

using namespace std;

void solve() {
    long long a, b, c, d;
    cin >> a >> b >> c >> d;

    
    if (d < b) {
        cout << -1 << endl;
        return;
    }

    long long dy = d - b;
    long long current_x = a + dy;

  
    if (current_x < c) {
        cout << -1 << endl;
        return;
    }

    long long dx = current_x - c;
    cout << dy + dx << endl;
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