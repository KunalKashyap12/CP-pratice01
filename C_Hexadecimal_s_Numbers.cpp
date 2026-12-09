#include <bits/stdc++.h>
using namespace std;

vector<int> digit(int x){
    vector<int> v;
    while(x>0){
        int f = x%10;
        v.push_back(f);
        x /= 10;
    }
    return v;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    int count = 0;
    for(int j = 1;j<=n;j++){
        vector<int> ans = digit(j);
        bool flag = true;
        for(int i = 0;i<ans.size();i++){
            if(ans[i] != 1 & ans[i]!= 0){
                flag = false;
                break;
            }
        }
        if(flag) count++;
    }
    cout << count << endl;
    
    return 0;
}