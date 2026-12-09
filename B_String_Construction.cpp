#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(),x.end()

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;cin >> tt;

    while(tt--){
        int n,k;
        cin >> n>>k;
        if(n-k == 1){
            cout << -1 << endl;
            continue;
        }
        else{
            if(n%2 == 0){
                for(int i = 0;i<n/2;i++){
                    cout << '0';
                }
                for(int i = n/2;i<n;i++){
                    cout << '1';
                }
                cout << endl;
            }
            else{
                for(int i = 0;i<n/2;i++){
                    cout << '0';
                }
                cout << '0';
                for(int i = n/2+1;i<n;i++){
                    cout << '1';
                }
                cout << endl;
            }
        }
        
    }
}