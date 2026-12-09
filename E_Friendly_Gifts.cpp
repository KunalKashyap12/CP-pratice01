#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    while (tt--)
    {
        int n;
        cin >> n;
        if (n == 1){
            cout << 0 << endl;
            continue;
        }
        vector<int> v(n);
        for (int i = 0; i < n; ++i) {
            cin >> v[i];
        }
        set<int> s;
        for (int i = 0; i < n; ++i) {
            s.insert(v[i]);
        }
        if(s.size() % 2 ==0){
            cout << s.size()/2 << endl;
        }
        else{
            cout << 1 << endl;
        }
    }
}