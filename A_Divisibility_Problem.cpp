#include <bits/stdc++.h>
using namespace std;


auto solve(){
    int a,b;
    cin >> a >> b;
    if(a%b == 0) return 0;
    else {
        int n = a%b;
        return b-n;
    }
}




int main()
{
    int tt;
    cin >> tt;
    while(tt--){
        cout << solve() << "\n";
    }
    return 0;
}