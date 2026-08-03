#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(),x.end()

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin>>s;
    int n = s.size();
    int c = 0;
    for(int i =1;i<n;i++){
        if(s[i] == s[i-1]) c++;
        else c = 0;

        if(c>=6) break;
    }
    if(c>=6) cout << "YES\n";
    else cout << "NO\n";
}