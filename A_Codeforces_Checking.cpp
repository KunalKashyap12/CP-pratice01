#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >>tt;
    while(tt--){
        char n;
        cin >> n;
        string s = "codeforces";
        bool f = false;
        for(int i = 0;i<11;i++){
            if(s[i] == n){
                f = true;
            }
        }
        if(f) cout << "YES\n";
        else cout << "NO\n";
    }
}