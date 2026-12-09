#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    if(n>= 0) {
        cout << n << "\n";
    } else {
        int a = n%10;
        int num1 = n/10;
        int nums2 = (n/100)*10 + a;
        cout << max(num1, nums2) << "\n";
        
    }
    return 0;
}