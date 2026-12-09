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
        int n,m;
        cin >> n >> m;
        int count = 0;
        bool stop = true;
        while(n--){
            string s;
            cin >> s;
            int k = s.size();
            if(stop && m>=k){
                m -= k;
                count++;
            }
            else{
                stop =  false;
            } 
        }
        cout << count << endl;

    }
}