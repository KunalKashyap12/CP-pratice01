#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >>n;
    vector<int> v(n);
    for(int i = 0;i<n;i++) cin >> v[i];
    double sum = 0;
    for(int i = 0;i<n;i++){
        sum += (1.0*v[i])/100;
    }
    cout << sum/n * 100 << endl;
    
}