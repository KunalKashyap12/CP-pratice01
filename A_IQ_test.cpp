#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<int> evens;
    vector<int> odds;

    for (int i = 1; i <= n; ++i) {
        int num;
        cin >> num;
        
        if (num % 2 == 0) {
            evens.push_back(i); 
        } else {
            odds.push_back(i);  
        }
    }

    if (evens.size() == 1) {
        cout << evens[0] << "\n";
    } else {
        cout << odds[0] << "\n";
    }

    return 0;

    
}