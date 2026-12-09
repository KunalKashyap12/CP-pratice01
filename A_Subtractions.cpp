#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(),x.end()

int count(int a,int b){
    int mx = max(a,b);
    int mn = min(a,b);
    int c = 0;
    while(mx != 0 && mn != 0){
        mx = mx-mn;
        c++;
    }
    return c;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;cin >> tt;

    while(tt--){
        int x,y;
        cin >> x >>y;
        
        cout << count(x,y) << endl;
        
    }
}