// #include<bits/stdc++.h>
// using namespace std;

// #define ll long long
// #define vi vector<int>
// #define vll vector<long long>
// #define all(x) x.begin(),x.end()

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
//     int tt;cin >> tt;

//     while(tt--){
//         int n,x,y;
//         cin >>n>>x>>y;
//         vi v(n);
//         for(int i =0;i<n;i++) cin>>v[i];

//         for(int i = 0;i<n-1;i++){
//             for(int j = i+1;j<n;j++){
//                 if(v[i]>v[j] && (abs(i-j)==x || abs(i-j)==y)) swap(v[i],v[j]);
//             }
//         }
//         for(int i =0;i<n;i++) cout << v[i] << " ";
//         bool flag = true;
//         for(int i = 0;i<n-1;i++){
//             if(v[i]>v[i+1]){
//                 flag = false;
//                 break;
//             } 
//         }
//         if(flag) cout << "YES\n";
//         else cout << "NO\n";
        
//     }
// }
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int f(int i, vector<int>& p) {
    return p[i] == i ? i : p[i] = f(p[i], p);
}

void u(int i, int j, vector<int>& p) {
    int r1 = f(i, p), r2 = f(j, p);
    if (r1 != r2) p[r1] = r2;
}

void solve() {
    int n, x, y;
    cin >> n >> x >> y;
    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];

    vector<int> p(n);
    for (int i = 0; i < n; i++) p[i] = i;

    for (int i = 0; i < n; i++) {
        if (i + x < n) u(i, i + x, p);
        if (i + y < n) u(i, i + y, p);
    }

    vector<vector<int>> idx(n), val(n);
    for (int i = 0; i < n; i++) {
        int r = f(i, p);
        idx[r].push_back(i);
        val[r].push_back(v[i]);
    }

    for (int i = 0; i < n; i++) {
        if (idx[i].empty()) continue;
        sort(val[i].begin(), val[i].end());
        for (size_t j = 0; j < idx[i].size(); j++) {
            v[idx[i][j]] = val[i][j];
        }
    }

    bool ok = true;
    for (int i = 0; i < n - 1; i++) {
        if (v[i] > v[i + 1]) {
            ok = false;
            break;
        }
    }

    if (ok) cout << "YES\n";
    else cout << "NO\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}