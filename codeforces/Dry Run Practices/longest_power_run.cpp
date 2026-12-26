#include <iostream>
#include <string>

int main() {
    std::string s{};
    std::cin >> s;
    int maxLength{};
    int length{};
    for (int i = 0; i < static_cast<int>(s.length()); ++i){
        if (s[i] == 48) length = 0;
        else length++; 
        if (length > maxLength) maxLength = length;
    }    
    std::cout << maxLength;
    return 0;
}