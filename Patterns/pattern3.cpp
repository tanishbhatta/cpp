// Pattern required:

// 1
// 12
// 123
// 1234
// 12345

#include <iostream>

int main() {
    int n{};
    std::cin >> n;

    for (int i = 1; i <= n; ++i){
        for (int j = 0; j < i; ++j){
            std::cout << j + 1;
        }
        std::cout << "\n";
    }
    return 0;
}