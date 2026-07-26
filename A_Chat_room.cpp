#include <iostream>
#include <string>

int main() {
    std::string s;
    if (!(std::cin >> s)) return 0;

    std::string target = "hello";
    int j = 0; 

    for (int i = 0; i < s.length(); ++i) {
       
        if (s[i] == target[j]) {
            j++;
        }

        
        if (j == 5) {
            std::cout << "YES" << std::endl;
            return 0;
        }
    }

   
    std::cout << "NO" << std::endl;
    return 0;
}