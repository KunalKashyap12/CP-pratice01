#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define all(x) x.begin(),x.end()

int digits(int x){
    int temp = x;
    string s = "";
    while(x>0){
        int f = x%10;
        if(f != 0){
            s += to_string(f);
        }
        x /= 10;
    }
    reverse(all(s));

    return stoi(s);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int a,b;
    cin >> a>>b;
    int c = a+b;
    int a1 = digits(a);
    int b1 = digits(b);
    int c1 = digits(c);

    if(a1+b1 == c1) cout << "YES\n";
    else cout << "NO\n";
}