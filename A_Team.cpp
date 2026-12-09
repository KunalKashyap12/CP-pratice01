#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;
    int count = 0;
    while(tt--){
        int a,b,c;
        cin >> a >> b >> c;
        int sum = a+b+c;
        if(sum >= 2){
            count++;
        }
    }
    cout << count << "\n";
}