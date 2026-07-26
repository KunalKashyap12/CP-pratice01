#include <bits/stdc++.h>
using namespace std;

string solve(){
    string s;
    cin >> s;
    int n = s.size();
    string ans = "";
    for(int i = 0; i < n; i++){
        if(tolower(s[i]) == 'a' || tolower(s[i]) == 'e' || tolower(s[i]) == 'i' || tolower(s[i]) == 'o' || tolower(s[i]) == 'u' || tolower(s[i]) == 'y'){
            continue;
        }
        else{
            if(s[i] >= 'A' && s[i] <= 'Z'){
                ans += '.';
                ans += tolower(s[i]);
            }
            else{
                ans += '.';
                ans += s[i];
            }
        }
    }
    return ans;
}
int main(){


    cout << solve() << endl;

    return 0;
}