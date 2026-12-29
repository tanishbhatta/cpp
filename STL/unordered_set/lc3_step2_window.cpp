#include <iostream>
#include <unordered_set>
#include <string>

int main() {
    std::string s{};
    std::cin >> s;
    std::unordered_set<char> chars{};
    int len{};

    for (char c : s){
        if (chars.count(c) == 0){
            chars.insert(c);
            len++;
        }
        else{
            int i{};
            while (chars.count(s[i]) != 0 && s[i] != c){
                chars.erase(s[i]);
                i++;
                len--;
            }
        }
        std::cout << len << " ";
    }

    return 0;
}