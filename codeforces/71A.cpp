#include <iostream>
#include <string>
#include <vector>

int main() {
    int n{};
    std::cin >> n;
    std::vector<std::string> strings{};

    for (int i = 0; i < n; ++i){
        std::string s{};
        std::cin >> s;
        strings.push_back(s);
    }

    for (int i = 0; i < n; ++i){
        int wordSize = static_cast<int>(strings[i].size());
        if (wordSize > 10){
            int betSize = wordSize - 2;
            std::cout << strings[i][0] << betSize << strings[i][wordSize-1] << "\n";
        }
        else{
            std::cout << strings[i] << "\n";
        }
    }

    return 0;
}