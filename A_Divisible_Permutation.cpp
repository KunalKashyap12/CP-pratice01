#include <iostream>
#include <vector>

void solve() {
    int n;
    std::cin >> n;

    std::vector<int> p(n);
    int start = (n % 2 == 1) ? (n / 2 + 1) : (n / 2);
    
    p[0] = start;
    int sign = 1;
    for (int i = 1; i < n; ++i) {
        p[i] = p[i - 1] + sign * i;
        sign = -sign;
    }

    for (int i = 0; i < n; ++i) {
        std::cout << p[i] << (i == n - 1 ? "" : " ");
    }
    std::cout << "\n";
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}