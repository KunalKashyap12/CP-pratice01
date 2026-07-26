#include <bits/stdc++.h>
using namespace std;

int main()
{
    int tt;
    cin >> tt;

    while (tt--)
    {
        int n;
        cin >> n;

        vector<pair<int, int>> chairs;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            chairs.push_back({i + 1, x});
        }

        int count = 0;
        for (int i = 0; i < n; i++){
             
        }
        cout << count << endl;
    }

    return 0;
}