#include <iostream>

using namespace std;

int main() {
   
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long a, b;
    cin >> a >> b;

    long long total_ships = 0;

    while (b > 0) {
        total_ships += a / b; 
        long long remainder = a % b;
        
        a = b;
        b = remainder;
    }

    cout << total_ships << "\n";

    return 0;
}