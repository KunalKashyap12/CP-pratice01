#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    
    long long k, n, w;
    
    if (cin >> k >> n >> w) {

        long long total_cost = k * (w * (w + 1) / 2);

        long long borrow = total_cost - n;
        
        if (borrow < 0) {
            cout << 0 << endl;
        } else {
            cout << borrow << endl;
        }
    }
    
    return 0;
}