#include <iostream>

using namespace std;

int main() {
    int n, k;
    if (!(cin >> n >> k)) return 0;

    int total_time = 240 - k;
    int current_time_spent = 0;
    int problems_solved = 0;

    for (int i = 1; i <= n; i++) {
        int time_needed = 5 * i;
        
        if (current_time_spent + time_needed <= total_time) {
            current_time_spent += time_needed;
            problems_solved++;
        } else {
           
            break;
        }
    }

    cout << problems_solved << endl;

    return 0;
}