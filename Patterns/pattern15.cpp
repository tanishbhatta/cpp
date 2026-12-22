// Pattern required:

// ABCDE
// ABCD
// ABC
// AB
// A

#include <iostream>

int main() {
    int n{};
    std::cin >> n;

    for (int i = 0; i < n; ++i){
        int k{};
        for (int j = 0; j < (n-i); ++j){
            std::cout << static_cast<char>(65 + k++);
        }
        std::cout << "\n";
    }
    return 0;
}