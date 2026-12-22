// Pattern required:

// A
// AB
// ABC
// ABCD
// ABCDE

#include <iostream>

int main() {
    int n{};
    std::cin >> n;

    for (int i = 0; i < n; ++i){
        for (int j = 0; j < i + 1; ++j){
            std::cout << static_cast<char>(65 + j);
        }
        std::cout << "\n";
    }
    return 0;
}