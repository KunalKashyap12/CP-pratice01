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
        vector<int> v(n);
        for(int i = 0;i<n;i++) cin >> v[i];
        for(int i = 1;i<n;i++){
            if(v[i]>v[i-1]){
                v[i] = v[i-1];
            }
        }
        int max = accumulate(v.begin(),v.end(),0);
        cout << max << endl;
    }
}