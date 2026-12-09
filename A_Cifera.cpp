#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    long long k, l;
    if (!(cin >> k >> l)) return 0;
    
    if (k <= 1) {
        if (l == k) {
            cout << "YES\n0\n";
        } else {
            cout << "NO\n";
        }
        return 0;
    }

    long long current = 1;
    int power = 0;
    
    while (current < l) {
        if (current > LLONG_MAX / k) {
            break; 
        }
        current *= k;
        power++;
    }
    
    if (current == l) {
        cout << "YES\n";
        cout << power - 1 << "\n";
    } else {
        cout << "NO\n";
    }
    
    return 0;
}