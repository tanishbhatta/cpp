#include <iostream>
#include <unordered_set>
#include <string>

int main() {
    std::string s{};
    std::cin >> s;
    std::unordered_set<char> chars{};
    int len{};

    for (int c = 0; c < static_cast<int>(s.length()); ++c){
        if (chars.count(s[c]) == 0){
            chars.insert(s[c]);
            len++;
        }
        else{
            int i {c};
            while (i >= 0 && chars.count(s[i]) != 0 && s[i] != c){
                chars.erase(s[i]);
                i--;
                len--;
            }
        }
        std::cout << len << " ";
    }

    return 0;
}