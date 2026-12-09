#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(), x.end()

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin >> tt;

    while(tt--){
        int n;
        cin >> n;
        vi a(n);
        for(int i = 0;i<n;i++){
            cin >> a[i];
        }
        vi v;
        vi c;
        for(int i = 0;i<n;i++){
            if(v.empty() || a[i] != v.back()){
                v.push_back(a[i]);
                c.push_back(1);
            }
            else{
                c.back()++;
            }
        }
        int m = v.size();
        bool flag = false;
        for(int i = 0;i<m-1;i++){
            if (c[i]>=2 && c[i+1]>=2){
                flag = true;
                break;
            }
        }
        if(flag){
            cout << m + 2 << endl;
            continue;
        }
        bool f = false;
        for(int i = 0;i<m;++i){
            if (c[i] >= 2){
                bool o1 = false;
                if (i >= 1){
                    if (i == 1 || v[i-2] != v[i]){
                        o1 = true;
                    }
                }
                bool o2 = false;
                if (i <= m-2){
                    if (i == m-2 || v[i] != v[i+2]){
                        o2 = true;
                    }
                }
                if (o1 || o2){
                    f = true;
                    break;
                }
            }
        }

        if (f){
            cout << m+1 << endl;
        }
        else{
            cout << m << endl;
        }
    }
}