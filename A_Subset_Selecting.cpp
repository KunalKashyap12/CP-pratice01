#include <bits/stdc++.h>
using namespace std;

#define ed "\n"

int n, k;
int c[105];

bool ok(int v) {
    vector<int> temp(c, c + n+2);
    for(int i = 0; i < v;i++){
        if (temp[i] <= 0) return false;
        temp[i]--;
        int need = k - 1;
        for(int j = 0; j <= i;j++){
            int take = min(temp[j], need);
            temp[j] -= take;
            need -= take;
        }
        if(need > 0) return false;
    }
    return true;
}

void solve() {
    cin >> n >> k;
    memset(c, 0, sizeof(c));
    for (int i = 0; i < n;i++){
        int x;
        cin >> x;
        if (x <= n + 1) c[x]++;
    }

    int l = 0, r = n + 1, ans = 0;
    while (l <= r){
        int m = (l + r) / 2;
        if (ok(m)) {
            ans = m;
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    cout << ans << ed;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}