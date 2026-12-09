#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    long long d;
    cin >> n >> d;
    
    vector<long long> v(n);
    for(int j = 0; j < n; j++){
        cin >> v[j];
    }

    long long count = 0; 
    
    for(int i = 1; i < n; ++i){
        if(v[i] <= v[i-1]){
            long long deficit = v[i-1] - v[i] + 1;
            
            long long steps = (deficit + d - 1) / d;
            
            count += steps;
            v[i] += steps * d;
        }
    }
    
    cout << count << "\n";
    return 0;
}