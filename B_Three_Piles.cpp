// #include<bits/stdc++.h>
// using namespace std;

// #define ll long long
// #define vi vector<int>
// #define vll vector<long long>
// #define all(x) x.begin(),x.end()

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
//     int tt;cin >> tt;

//     while(tt--){
//         ll a, b, c;
//         cin >> a >> b >> c;
//         ll d = a - b;
//         ll k = abs(d + c);
//         ll m = min(abs(d), abs(d - c));
//         cout << max(k,m) << endl;
        
//     }


//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tt;
    cin >> tt;

    while (tt--) {
        int n;
        string s;
        cin >> n >> s;

        int one = -1;
        for (int i = 0; i < n;i++){
            if (s[i] == '1') {
                one = i;
                break;
            }
        }
        if (one == -1) {
            cout << 0 << endl;
            continue;
        }

        int zero = -1;
        for (int i = n - 1; i > one;i--){
            if (s[i] == '0') {
                zero = i;
                break;
            }
        }

        if (zero == -1){
            cout << 0 << endl;
            continue;
        }
        int ans = 0;
        for (int i = one; i <= zero;i++){
            if (s[i] == '1') {
                ans++;
            }
        }

        if (s[0] == '1'){
            ans = n - one - 1;
        }
        cout << ans << endl;
    }

    return 0;
}