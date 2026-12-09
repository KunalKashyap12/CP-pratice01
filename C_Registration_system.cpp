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

    unordered_map<string,int> mp;
    while(tt--){
        string s;
        cin>>s;
        auto it = mp.find(s);
        if(it != mp.end()){
            cout << s << it->second << endl;
        }
        else{
            cout << "OK" << endl;
        }
        mp[s]++;
    }
}