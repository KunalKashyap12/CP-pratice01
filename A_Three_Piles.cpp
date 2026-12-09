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
        int a,b,c;
        cin >> a >> b >> c;
        if(abs(a-b) == 1 && abs(b-c) == 1){
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }
        
    }
}