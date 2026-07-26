#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tt; cin >> tt;
    while(tt--){
        int n;
        cin >> n;
        int f = n;
        int sum = 0;
        while(f>0){
            int rem = f%10;
            sum += rem;
            f /= 10;
        }
        cout << sum << endl;
    }
}