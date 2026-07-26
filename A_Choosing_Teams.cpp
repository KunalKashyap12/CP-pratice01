#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> y(n);
    for (int i = 0; i < n; i++) {
        cin >> y[i];
    }

    int count = 0;

    for (int i = 0; i < n; i++) {
        if (y[i] <= 5 - k) {
            count++;
        }
    }

    cout << count / 3 << endl;

    return 0;
}