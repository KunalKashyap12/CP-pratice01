#include <bits/stdc++.h>
using namespace std;

bool isPrime(int a){
    if(a==1) return false;
    for(int i = 2;i*i<=a;i++){
        if(a%i == 0) return false;
    }
    return true;
}
bool prime(int x){
    vector<int> v;
    for(int i=1;i<=3000;i++){
        if(isPrime(i)) v.push_back(i);
    }
    int count = 0;
    for(int i = 0;i<v.size();i++){
        if(x % v[i] == 0){
            count++;
        }
    }
    if(count == 2) return true;
    else return false;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    int count = 0;
    for(int i = 1;i<=n;i++){
        if(prime(i)) count++;
    }
    cout << count << endl;
}