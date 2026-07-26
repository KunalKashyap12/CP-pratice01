#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

bool is_palindrome(int h, int m) {
    int h1 = h / 10;
    int h2 = h % 10;
    int m1 = m / 10;
    int m2 = m % 10;
    
    return (h1 == m2 && h2 == m1);
}

int main() {
    string s;
    cin >> s;

    
    int h = stoi(s.substr(0, 2));
    int m = stoi(s.substr(3, 2));

    int minutes_slept = 0;

    while (true) {
        if (is_palindrome(h, m)) {
            cout << minutes_slept << endl;
            break;
        }

        m++;
        minutes_slept++;

        if (m == 60) {
            m = 0;
            h++;
        }
        if (h == 24) {
            h = 0;
        }
    }

    return 0;
}