#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(),x.end()

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;cin >> tt;

    while(tt--){
        int n;
        string s;
        cin >> n >> s;

        int ans = 1;
        while(ans < n && s[ans] == s[0]){
            ans++;
        }

        cout << ans << endl;
        
    }
}