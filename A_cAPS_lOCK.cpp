#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s = "";
    cin >> s;
    string ans = "";
    
    ans.push_back(toupper(s[0]));
    for(int i = 1;i<s.size();i++){
        ans.push_back(tolower(s[i]));
    }
    cout << ans << endl;
    return 0;
    
}