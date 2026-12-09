#include<bits/stdc++.h>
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
        vector<int> arr(n);
        for(int i=0;i<n;i++){
            cin >> v[i];
            arr[i] = v[i];
        }
        sort(arr.begin(), arr.end(),greater<int>());
        for(int i=0;i<n;i++){
            if(arr[0]>v[i]){
                cout << v[i]-arr[0] << " ";
            }
            else{
                cout << v[i]-arr[1] << " ";
            }
        }
        cout << endl;
    }
    
}