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
    set<int> s;
    for(int i =0;i<tt;i++){
        int n;
        cin>>n;
        s.insert(n);
    }
    if (s.size() >= 2) {
        int second_element = *next(s.begin(), 1);
        cout << second_element << endl;
    }
    else cout << "NO" << endl;
}