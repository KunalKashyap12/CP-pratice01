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
    string s;
    cin >>s;
    if(n==1){
        cout << 0 << endl;
        return 0;
    }
    int count = 0;
    for(int i = 1;i<n;i++){
        if(s[i] == s[i-1]){
            count++;
        }
    }
    cout << count << endl;
}