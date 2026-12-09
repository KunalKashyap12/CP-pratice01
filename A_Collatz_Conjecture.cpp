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
        int k,x;
        cin >>k>>x;
        int a = x;
        while(k--){
            a *= 2;
        }
        cout << a << endl;
        
    }
}