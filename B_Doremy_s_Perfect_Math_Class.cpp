#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while(tt--){
        int n;
        cin >> n;
        set<int> s;
        for(int i = 0;i<n;i++){
            int a;cin >>a;
            s.insert(a);
        }
        int first = *s.begin();          
        int last = *prev(s.end());
        cout << last/first << endl;
    }
    
}