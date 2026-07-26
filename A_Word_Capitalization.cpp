#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;
    string ans = "";
    for(int i = 0;i<s.size();i++){
        if(i == 0){
            ans += toupper(s[i]);
        }
        else ans += s[i];
    }
    cout << ans << endl;
}