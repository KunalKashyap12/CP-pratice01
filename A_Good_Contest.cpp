#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(),x.end()

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;cin >> tt;

    while(tt--){
        int n;
        cin >> n;
        vi a(3);
        for(int i=0;i<3;i++){
            cin >> a[i];
        }
        int mn = *min_element(all(a));
        cout << n-mn << endl;
        
    }
}