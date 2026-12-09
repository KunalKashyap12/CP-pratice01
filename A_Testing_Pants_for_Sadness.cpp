#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(),x.end()

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    long long total_clicks = 0;
    for (long long i = 1; i <= n; ++i) {
        long long ai;
        cin >> ai;
        total_clicks += (ai - 1) * i + 1;
    }

    cout << total_clicks << endl;
   
}