#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(),x.end()

const int mod = 998244353;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;cin >> tt;

    while(tt--){
        int n;
        cin >> n;
        string s;
        cin>>s;
        bool a = true,b = true;
        for(int i = 0;i<n;i+=2){
            int k = i/2;
            if(s[i] == '0'){
                if(k%2 == 0) a = false;
                else b = false;
            }else if(s[i] == '1'){
                if(k%2 == 0) b = false;
                else a = false;        
            }
        }
        bool c = true,d = true;
        for(int i = 1;i<n;i+=2){
            int k = (i-1)/2;
            if(s[i] == '0'){
                if(k%2 == 0) c = false;
                else d = false;
            }else if(s[i] == '1'){
                if(k%2 == 0) d = false;
                else c = false;        
            }
        }
        long long ans = (long long)(a+b)*(c+d)%mod;
        cout << ans << endl;
        
    }
}
