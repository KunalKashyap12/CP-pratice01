#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    int ans = (sqrt(n*8 +1) - 1)/2;
    int c = ans*(ans+1)/2;
    if(n == c){
        cout << "YES" << endl;
    }
    else cout << "NO" << endl;
}