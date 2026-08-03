#include<bits/stdc++.h>
using namespace std;

bool isInteger(double num) {
    return floor(num) == ceil(num);
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while(tt--){
        int n;
        cin >>n;
        double s = 1.0*360/(180-n);
        if(isInteger(s)) cout << "YES\n";
        else cout << "NO\n";
    }
    
}