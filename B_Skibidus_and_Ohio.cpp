#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--) {
        string s;
        cin >> s;
        int n = s.size();
        bool flag = false;
        for(int i = 0;i<s.size();i++){
            if(s[i] == s[i+1]){
                flag = true;
                break;
            }
        }
        if(flag) cout << 1 << endl;
        else cout << n << endl;
    }
}