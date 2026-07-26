#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    
    long long l1, r1, l2, r2, k;
    
    if (!(cin >> l1 >> r1 >> l2 >> r2 >> k)) return 0;

    long long start = max(l1, l2);
    long long end = min(r1, r2);

    if (start > end) {
       
        cout << 0 << endl;
    } else {
    
        long long overlap = end - start + 1;

        
        if (k >= start && k <= end) {
            overlap--;
        }

        cout << overlap << endl;
    }

    return 0;
}