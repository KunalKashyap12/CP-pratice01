#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(), x.end()

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--){
        int k;
        cin >> k;
        int c3 = 0;
        int c2 = 0;
        for (int i = 0; i < k; ++i){
            long long c;
            cin >> c;
            if (c >= 3){
                c3++;
            }
            if (c >= 2){
                c2++;
            }
        }
        if (c3 > 0 || c2 >= 2){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }
    }
}