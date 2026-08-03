#include <bits/stdc++.h>
using namespace std;

bool is_prime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    int x = 4;
    int y = n-x;
    while((is_prime(x)) || (is_prime(y))) {
        x++;
        y--;
    }
    cout << x << " " << y << "\n";
    
    return 0;
}