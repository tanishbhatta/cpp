// Pattern required:

// A
// BB
// CCC
// DDDD
// EEEEE

#include <iostream>

int main() {
    int n{};
    std::cin >> n;

    for (int i = 0; i < n; ++i){
        for (int j = 0; j < i + 1; ++j){
            std::cout << static_cast<char>(65 + i);
        }
        std::cout << "\n";
    }
    return 0;
}