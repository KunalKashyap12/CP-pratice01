#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s = to_string(n);
        int d = s.length();

        int firstDigit = s[0] - '0';

        int result = 9 * (d - 1) + firstDigit;

        cout << result << endl;
    }

    return 0;
}