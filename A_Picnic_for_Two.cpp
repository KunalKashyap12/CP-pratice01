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
        long long l, a, b;
        cin >> l >> a >> b;

        long long step_a = gcd(l, a);
        long long step_b = gcd(l, b);
        long long common_step = lcm(step_a, step_b);

        cout << l / common_step << "\n";
        
    }
}