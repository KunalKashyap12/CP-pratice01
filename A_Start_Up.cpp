#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s = "";
    cin >> s;
    string k = "AHIMOTUVWXY";
    bool flag =false;
    for(int i=0;i<s.size();i++){
        auto it = find(k.begin(),k.end(),s[i]);
        if(it != k.end()) flag = true;
        else {
            flag = false;
            break;
        }
    }
    string rev= s;
    reverse(s.begin(),s.end());
    if(rev==s && flag) cout << "YES\n";
    else cout << "NO\n";
    
}