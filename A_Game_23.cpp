#include <iostream>
using namespace std;

int main() {
    long long n, m;
    cin >> n >> m;

    // Step 1: Check divisibility
    if (m % n != 0) {
        cout << -1 << endl;
        return 0;
    }

    long long x = m / n;
    int moves = 0;

    // Step 2: Count factors of 2
    while (x % 2 == 0) {
        x /= 2;
        moves++;
    }

    // Step 3: Count factors of 3
    while (x % 3 == 0) {
        x /= 3;
        moves++;
    }

    // Step 4: Check if fully reduced
    if (x != 1) {
        cout << -1 << endl;
    } else {
        cout << moves << endl;
    }

    return 0;
}