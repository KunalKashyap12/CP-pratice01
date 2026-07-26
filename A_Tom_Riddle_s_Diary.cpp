#include <iostream>
#include <string>
#include <set>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    set<string> seen_names;

    for (int i = 0; i < n; ++i) {
        string current_name;
        cin >> current_name;

        if (seen_names.count(current_name)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
            seen_names.insert(current_name);
        }
    }

    return 0;
}