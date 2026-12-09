#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    if (!(cin >> n)) return 0;
    
    set<string> alcohol = {
        "ABSINTH", "BEER", "BRANDY", "CHAMPAGNE", "GIN", 
        "RUM", "SAKE", "TEQUILA", "VODKA", "WHISKEY", "WINE"
    };
    
    int check_count = 0;
    while(n--) {
        string s;
        cin >> s;
        
        if (isdigit(s[0])) {
            int age = stoi(s);
            if (age < 18) {
                check_count++;
            }
        } 
        
        else {
            if (alcohol.count(s)) {
                check_count++;
            }
        }
    }
    
    cout << check_count << "\n";
    return 0;
}