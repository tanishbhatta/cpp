#include <iostream>
#include <unordered_set>
#include <string>

int main() {
    std::string s{};
    std::cin >> s;
    std::unordered_set<char> chars{};
    int len{};

    for (int i = 0; i < static_cast<int>(s.length()); ++i){
        if (chars.count(s[i]) == 0){
            chars.insert(s[i]);
            len++;
        }
        else{
            int t = 0;
            while (t != i){
                chars.erase(s[t]);
                t++;
                len--;
            }
            chars.insert(s[i]);
            len++;
        }
        std::cout << len << " ";
    }

    std::cout << len;
    return 0;
}