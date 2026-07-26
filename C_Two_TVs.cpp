#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<pair<long long,long long>> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i].first >> v[i].second;
    }

    sort(v.begin(), v.end());

    priority_queue<long long, vector<long long>, greater<long long>> pq;

    for (auto &show : v) {
        while (!pq.empty() && pq.top() < show.first) {
            pq.pop();
        }

        pq.push(show.second);

        if (pq.size() > 2) {
            cout << "NO\n";
            return 0;
        }
    }

    cout << "YES\n";
}