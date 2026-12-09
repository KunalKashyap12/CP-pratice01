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
    cin >>n;
    vi s(n);
    for(int i=0;i<n;i++){
        cin>> s[i];
    }
    int a = 0;
    for(int i = 0;i<n;i++){
        a = __gcd(a,s[i]);
    }
    if(a > 0){
        if(find(all(s),a) != s.end()){
            cout << a << endl;
        }
        else{
            cout << -1 << endl;
        }
    }
}