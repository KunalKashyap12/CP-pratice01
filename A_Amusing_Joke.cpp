#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string a,b,c;
    cin >> a >> b >> c;
    if(a.size()+b.size() == c.size()){
        string d = a+b;
        sort(d.begin(),d.end());
        sort(c.begin(),c.end());
        if(d == c){
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }
    else
    {
        cout << "NO\n";
    }
}