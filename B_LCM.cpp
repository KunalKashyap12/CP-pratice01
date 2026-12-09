#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin >> n;
    long long count = 0;
    for(long long i = 1; i*i <= n; i++) {
        if(n % i == 0) {
            count++;
            if(i!= (n/i)) {
                count++;
            }
        }
    }
    cout << count << endl;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
    
}