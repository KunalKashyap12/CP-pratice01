#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> p(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> p[i];
    }

    int max_depth = 0;

    
    for (int i = 1; i <= n; ++i) {
        int depth = 0;
        int current = i;
        
        while (current != -1) {
            current = p[current];
            depth++;
        }
        
        max_depth = max(max_depth, depth);
    }

    cout << max_depth << endl;

    return 0;
}