#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        sort(a.begin(), a.end(),greater<int>());
        if(n<=2){
            cout << a[0] << " " << a[1] << "\n";
            continue;
        }
        bool flag = true;
        for(int i = 0; i < n-2; i++) {
            if(a[i]%a[i+1] != a[i+2]){
                flag = false;
                break;
            }
        }
        if(flag){
            cout << a[0] << " " << a[1] << "\n";
        } else {
            cout << "-1\n";
        }
    }
}