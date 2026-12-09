#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0;i<n;i++) cin >> a[i];
    
    int i = 0 ,j = n-1;
    int alice = 0,bob = 0;
    int c = a[i], d= a[j];
    while(i<=j){
        if(i==j){
            if(d>c) bob++;
            else alice++;
            break;
        }
        c = a[i];
        d = a[j];
        int curr = 0;
        if(a[i] < a[j]){
            curr = a[j] - a[i];
            a[j] = curr;
            alice++;
            i++;
            continue;
        }
        else if(a[i] > a[j]){
            curr = a[i] - a[j];
            a[i] = curr;
            bob++;
            j--;
            continue;
        }
        else{
            alice++;
            bob++;
            i++;
            j--;
            continue;
        }
    }
    cout << alice << " " << bob << endl;
}