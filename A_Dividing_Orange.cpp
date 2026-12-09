#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    if (!(cin >> n >> k)) return 0;

    vector<int> a(k);
    set<int> u;
    for (int i = 0; i < k; ++i) {
        cin >> a[i];
        u.insert(a[i]);
    }

    vector<int> r;
    for (int i = 1; i <= n * k; ++i) {
        if (!u.count(i)) r.push_back(i);
    }

    int p = 0;
    for (int i = 0; i < k; ++i) {
        cout << a[i];
        for (int j = 1; j < n; ++j) {
            cout << " " << r[p++];
        }
        cout << "\n";
    }

    return 0;
}