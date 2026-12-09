#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while(tt--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        sort(a.begin(), a.end());
        bool isIncreasing = true;
        for(int i = 1; i < n; i++){
            if(a[i] <= a[i-1]){
                isIncreasing = false;
                break;
            }
        }
        if(isIncreasing){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }
    }
}