#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    int chest = 0;
    int biceps = 0;
    int back = 0;

    for (int i = 0; i < n; ++i) {
        int reps;
        cin >> reps;

        if (i % 3 == 0) {
            chest += reps;
        } else if (i % 3 == 1) {
            biceps += reps;
        } else {
            back += reps;
        }
    }
    int max_reps = max({chest, biceps, back});

    if (max_reps == chest) {
        cout << "chest\n";
    } else if (max_reps == biceps) {
        cout << "biceps\n";
    } else {
        cout << "back\n";
    }

    return 0;
}