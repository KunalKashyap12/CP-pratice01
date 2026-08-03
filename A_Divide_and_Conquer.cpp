#include<bits/stdc++.h>
using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while(tt--){
        int x,y;
        cin >>x >>y;
        if(x%y == 0) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    
}