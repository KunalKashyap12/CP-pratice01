#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin >> n >> m;
    int i = 1;
    while (i<=n){
        if(m >= i){
            m -= i;
        }
        else{
            cout << m << endl;
            break;
        }
        if(i == n) i = 1;
        else i++;
    }
    
    
}