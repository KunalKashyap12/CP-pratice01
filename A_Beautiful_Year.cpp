#include <iostream>
#include <string>
#include <set>

using namespace std;

bool hasDistinctDigits(int year) {
    string s = to_string(year);
    
    set<char> unique_digits(s.begin(), s.end());
      
    return s.length() == unique_digits.size();
}

int main() {
  
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int y;
    cin >> y;
    

    y++;
    
 
    while (!hasDistinctDigits(y)) {
        y++;
    }
    
    cout << y << "\n";
    
    return 0;
}