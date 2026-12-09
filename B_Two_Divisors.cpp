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
        long long a, b;
        cin >> a >> b;
    
        if (b % a == 0) {
            cout << b * (b / a) << "\n";
        } else {
            cout << (a*b)/__gcd(a,b) << "\n";
        }
        
    }
}