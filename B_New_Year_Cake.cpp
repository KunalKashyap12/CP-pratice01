#include <bits/stdc++.h>
using namespace std;

int build(long long a, long long b, bool whiteStart) {
    long long layerSize = 1;
    int layers = 0;
    bool white = whiteStart;

    while (true) {
        if (white) {
            if (a < layerSize) break;
            a -= layerSize;
        } else {
            if (b < layerSize) break;
            b -= layerSize;
        }

        layers++;
        layerSize *= 2;
        white = !white;
    }

    return layers;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long a, b;
        cin >> a >> b;

        int ans = max(build(a, b, true), build(a, b, false));
        cout << ans << "\n";
    }

    return 0;
}