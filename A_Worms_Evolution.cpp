#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int>v(n);
    for(int i = 0;i<n;i++){
        cin >> v[i];
    }
    bool flag = false;
    for(int i = 0;i<n-2;i++){
        for(int j=i+1;j<n-1;j++){
            for(int k = j+1;k<n;k++){
                int sum = v[i]+v[j];
                if(sum == v[k]){
                    flag = true;
                    cout << k+1 << " " << j+1 << " " << i+1 << endl;
                    return 0;
                }
            }
        }
    }
    if(!flag) cout << -1 << endl;
}