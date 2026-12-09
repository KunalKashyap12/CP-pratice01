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
        int a,b,c,m;
        cin >> a >> b >> c >> m;
        int ans1 = 0, ans2 = 0, ans3 = 0;
        for(int i = 1; i <= m; i++){
            int counta=0,countb=0,countc=0;
            if(i%a==0) counta++;
            if(i%b==0) countb++;
            if(i%c==0) countc++;
            int sum = counta + countb + countc;
            int ans = 6/sum;
            ans1 += ans*counta;
            ans2 += ans*countb;
            ans3 += ans*countc;
        }
        cout << ans1 << " " << ans2 << " " << ans3 << endl;
        
    }
}