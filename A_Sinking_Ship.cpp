#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    // Separate vectors to maintain the original relative order (stable groupings)
    vector<string> rats;
    vector<string> women_children;
    vector<string> men;
    vector<string> captains;

    for (int i = 0; i < n; ++i) {
        string name, status;
        cin >> name >> status;

        if (status == "rat") {
            rats.push_back(name);
        } else if (status == "woman" || status == "child") {
            women_children.push_back(name);
        } else if (status == "man") {
            men.push_back(name);
        } else if (status == "captain") {
            captains.push_back(name);
        }
    }

    // Output the names in the strict evacuation hierarchy order
    for (const string& name : rats) {
        cout << name << "\n";
    }
    for (const string& name : women_children) {
        cout << name << "\n";
    }
    for (const string& name : men) {
        cout << name << "\n";
    }
    for (const string& name : captains) {
        cout << name << "\n";
    }

    return 0;
}