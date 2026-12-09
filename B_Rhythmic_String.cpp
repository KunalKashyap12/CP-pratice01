#include <bits/stdc++.h>
using namespace std;

int main() {
    int tt;
    cin >> tt;

    while (tt--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for(int i = 0; i < n; i++){
            cin >> a[i];
        }

        int mx = 0;
        for (int i = 0; i < n; i++){
            int c = 0;
            for (int j = 0; j < n; j++){
                if (a[j] % a[i] == 0){
                    c++;
                }
            }
            mx = max(mx, c);
        }
        cout << n - mx << endl;

    }

    return 0;
}
