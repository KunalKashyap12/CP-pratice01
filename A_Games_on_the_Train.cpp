#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        int maxx = *max_element(a.begin(), a.end());
        int minn = *min_element(a.begin(), a.end());
        cout << maxx-minn+1 << "\n";
    }
}