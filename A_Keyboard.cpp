#include <iostream>
#include <string>

using namespace std;

int main() {
    char direction;
    string typed;

    
    cin >> direction;
    cin >> typed;

    string keyboard = "qwertyuiopasdfghjkl;zxcvbnm,./";
    string original = "";

    
    int offset = (direction == 'R') ? -1 : 1;

    for (char c : typed) {
        size_t pos = keyboard.find(c);
        
        original += keyboard[pos + offset];
    }

    cout << original << endl;

    return 0;
}