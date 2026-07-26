// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int t;
//     cin >> t;

//     while (t--) {
//         int n, m;
//         cin >> n >> m;

//         vector<int> a(n);
//         for (int i = 0; i < n; i++) cin >> a[i];

//         set<int> s;

//         for (int i = 0; i < n; i++) {
//             int bad = (m - a[i] % m) % m;
//             int ci = (bad - (i + 1) % m + m) % m;
//             s.insert(ci);
//         }

//         if ((int)s.size() == m) cout << "NO\n";
//         else cout << "YES\n";
//     }

//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        long long cur_time = 0;

        for (int i = 0; i < n; i++) {
            cur_time++; // move

            while ((a[i] + cur_time) % m == 0) {
                cur_time++; // wait
            }
        }

        cout << "YES\n";
    }

    return 0;
}