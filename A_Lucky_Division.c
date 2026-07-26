#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    string s = to_string(n);
    int count = 0;
    for(int i = 0;i<s.size();i++){
        if(s[i] == '4' || s[i] == '7') count++;
    }
    if(count == s.size()) cout << "YES\n";
    else{
        if(n%4==0 || n%7 == 0) cout << "YES\n";
        else cout << "NO\n" << endl;
    }

}