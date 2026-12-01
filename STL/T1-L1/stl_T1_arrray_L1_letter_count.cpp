#include <iostream>
#include <string>
#include <array>

int main() {
    std::array<int, 26> alphaArr{};
    std::string s{};
    std::cin >> s;

    for (char c : s){
        alphaArr[c - 'a'] += 1;
    }

    for (int i = 0; i < 26; ++i){
        if (alphaArr[i] != 0){
            std::cout << static_cast<char>(i + 'a') << " " << alphaArr[i] << "\n";
        }
    }

    return 0;
}