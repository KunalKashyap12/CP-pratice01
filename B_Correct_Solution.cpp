#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string n, m;
    cin >> n >> m;

    if (n == "0") {
        if (m == "0") {
            cout << "OK\n";
        } else {
            cout << "WRONG_ANSWER\n";
        }
        return 0;
    }
    sort(n.begin(), n.end());

    if (n[0] == '0') {
        for (int i = 1; i < n.length(); ++i) {
            if (n[i] != '0') {
                swap(n[0], n[i]);
                break;
            }
        }
    }

    if (n == m) {
        cout << "OK\n";
    } else {
        cout << "WRONG_ANSWER\n";
    }

    return 0;
}