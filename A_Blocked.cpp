#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0;i<n;i++){
            cin >> a[i];
        }
        set<int> s(a.begin(), a.end());
        if(s.size() != n){
            cout << -1 << endl;
            continue;
        }
        sort(a.begin(), a.end(), greater<int>());
        for(int i = 0;i<n;i++){
            cout << a[i] << " ";
        }
        cout << endl;
    }
    
}