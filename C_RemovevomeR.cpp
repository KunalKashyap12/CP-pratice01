// #include <iostream>
// #include <string>

// using namespace std;

// void solve() {
//     int n;
//     cin >> n;
//     string s;
//     cin >> s;
    
//     int minwf;
    
//     if (n == 1) {
//         minwf = 1;
//     } else {
//         bool has_01 = (s.find("01") != string::npos);
//         bool has_10 = (s.find("10") != string::npos);
        
//         if (has_01 && has_10) {
//             minwf = 1;
//         } 
//         else if (has_01 || has_10) {
//             minwf = 2;
//         } 
//         else {
//             minwf = 1;
//         }
//     }
    
//     cout << minwf << "\n";
// }

// int main() {
//     // Fast I/O
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
    
//     int t;
//     cin >> t;
//     while (t--) {
//         solve();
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
        int n;
        cin >> n;
        string s;
        cin >> s;

        int transitions = 0;
        for (int i = 1; i < n; i++) {
            if (s[i] != s[i - 1]) transitions++;
        }

        int minwf = (transitions == 1 ? 2 : 1);
        cout << minwf << '\n';
    }

    return 0;
}