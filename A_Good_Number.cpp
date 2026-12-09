#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    if (!(cin >> n >> k)) return 0;

    int good_count = 0;

    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;

        vector<bool> present(10, false);
        for (char ch : s) {
            present[ch - '0'] = true;
        }

        bool is_good = true;
        for (int d = 0; d <= k; ++d) {
            if (!present[d]) {
                is_good = false;
                break;
            }
        }

        if (is_good) {
            good_count++;
        }
    }

    cout << good_count << "\n";

    return 0;
}