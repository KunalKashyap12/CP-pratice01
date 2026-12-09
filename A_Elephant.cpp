#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    int a = n%5;
    if(a == 0){
        cout << n/5 << "\n";
    }
    else
    {
        cout << n/5 + 1 << "\n";
    }
}