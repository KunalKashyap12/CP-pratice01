#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;

    vector<int> giver_of(n + 1);

    for (int giver = 1; giver <= n; ++giver) {
        int receiver;
        cin >> receiver;
        giver_of[receiver] = giver;
    }

    for (int i = 1; i <= n; ++i) {
        cout << giver_of[i] << (i == n ? "" : " ");
    }
    cout << "\n";
    
}