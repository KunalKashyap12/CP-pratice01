#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(), x.end()

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;

    while (tt--){
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++){
            cin >> a[i];
        }
        int c = 0;
        for (int i = 0; i < n; i++){
            if (a[i] == 1) c++;
        }
        if(c*2 >= n) cout << "Bessie\n";
        else cout << "Elsie\n";
    }
}