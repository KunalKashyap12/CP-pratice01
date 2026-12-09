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
        int n;
        cin >> n;
        string a,b;
        cin>>a>>b;
        int ae=0,be=0;
        int ao=0,bo=0;
        for(int i =0;i<n;i++){
            if(i%2 == 0){
                if(a[i] == '1') ae++;
                if(b[i] == '1') be++;
            }
            else{
                if(a[i] == '1') ao++;
                if(b[i] == '1') bo++;
            }
        }
        if(ae == be && ao == bo){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
        
    }
}