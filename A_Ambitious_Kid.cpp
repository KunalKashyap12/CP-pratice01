#include <bits/stdc++.h>
using namespace std;


int solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    int minn = INT_MAX;
    for(int i = 0; i < n; i++){
        if(v[i] == 0) return 0;
        minn = min(minn, abs(v[i]));
    }

    return minn;
}




int main()
{
    cout << solve() << "\n";

    return 0;
}