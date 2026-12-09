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
        int a,b,c;
        cin>>a>>b>>c;
        int ro = 0;
        int mx= max({a,b,c});
        int mn = min({a,b,c});
        int left = a+b+c-mx-mn;
        while(mn!=left && mx!=left){
            ro++;
            mx--;
            mn++;

        }
        cout << ro << endl;
        
    }
}