#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    vector<int> v;
    for (int i = 1; i < 1700; i++){
        if(i % 3 == 0 || i % 10 == 3){
            continue;
        }
        else{
            v.push_back(i);
        }
        
    }
    while (tt--){
        int k;
        cin >> k;
        cout << v[k-1] << "\n";
    }
}