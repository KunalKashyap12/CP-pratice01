#include <iostream>
#include <vector>

using namespace std;

int counts[1000001];

int solve() {
    int n;
    if (!(cin >> n)) return 0;

    int max_likes = 0;
    int winner = -1;

    for (int i = 0; i < n; ++i) {
        int photo_id;
        cin >> photo_id;

        counts[photo_id]++;
 
        if (counts[photo_id] > max_likes) {
            max_likes = counts[photo_id];
            winner = photo_id;
        }
    }

    cout << winner << endl;
    return 0;
}

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}