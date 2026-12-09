#include <bits/stdc++.h>
using namespace std;

string solve() {
    string s, t;
    cin >> s >> t;
    string ans = s;
    reverse(ans.begin(), ans.end());
    if (ans == t) {
        return "YES\n";
    } else {
        return "NO\n";
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout << solve() << "\n";
    return 0;
}
