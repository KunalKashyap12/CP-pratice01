#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int maxTurns = 0;
    int answer = 0;

    for(int i = 0; i < n; i++) {
        int turns = (a[i] + m - 1) / m;

        if(turns >= maxTurns) {
            maxTurns = turns;
            answer = i + 1;
        }
    }

    cout << answer << endl;

    return 0;
}