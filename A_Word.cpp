#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;
    int n = s.size();
    int countU = 0, countL = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            countU++;
        }
        else{
            countL++;
        }
    }
    if(countU > countL){
        for (int i = 0; i < n; i++) {
            s[i] = toupper(s[i]);
        }
    }
    else if(countL >= countU){
        for (int i = 0; i < n; i++) {
            s[i] = tolower(s[i]);
        }
    }
    cout << s << "\n";
}