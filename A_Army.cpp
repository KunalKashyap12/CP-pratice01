#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<int> d(n);
    for(int i=1;i<n;i++){
        cin >> d[i];
    }
    int a, b;
    cin >> a >> b;
    int sum =0;
    for(int i=a;i<b;i++){
        sum += d[i];
        // if(a+i == b){
        //     break;
        // }
    }
    cout << sum << endl;
}