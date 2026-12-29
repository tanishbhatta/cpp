#include <iostream>
#include <unordered_set>
#include <string>

int main() {
    std::string s{};
    bool repFound{};
    std::cin >> s;
    std::unordered_set<char> chars{};

    for (char c : s){
        if (chars.count(c) != 0){
            repFound = true;
            std::cout << c << std::endl;
            break;
        }
        else chars.insert(c);
    }
    if (!repFound) std::cout << "none" << std::endl;
    return 0;
}