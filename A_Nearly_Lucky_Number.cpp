#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    string s = to_string(n);
    long long count = 0;

    for(long long i = 0;i<s.size();i++){
        if(s[i] == '7' || s[i] == '4'){
            count += 1;

        }
    }
    if (count == 0) {
        cout << "NO" << endl;
        return 0;
    }
    bool fl = true;
    while(count >0){
        long long f = count%10;
        if(f != 7 && f != 4){
            fl = false;
            break;
        }
        count /= 10;
    }
    if(fl) cout << "YES" << endl;
    else cout << "NO" << endl;

    return 0;
}