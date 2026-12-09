#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while(tt--) {
        int x;
        cin >> x;
        int temp = x;
        int multiplier = 1;
        while (temp > 0) {
            multiplier *= 10;
            temp /= 10;
        }
        
        long long y = ((long long)x * multiplier) + x; 
        
        cout <<  y / x << "\n";
    }
    return 0;
}