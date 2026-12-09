#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while(tt--){
        int n;
        cin >>n;
        vector<int> v(n);
        for(int i =0;i<n;i++) cin >> v[i];
        sort(v.begin(),v.end());
        int maxx = *max_element(v.begin(),v.end());
        int minn = *min_element(v.begin(),v.end());
        cout << maxx-minn << endl;
    }
    
}