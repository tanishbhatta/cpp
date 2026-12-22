// Pattern required:

// 1        1
// 12      21
// 123    321
// 1234  4321
// 1234554321

#include <iostream>

int main() {
    int n{};
    std::cin >> n;

    for (int i = 1; i <= n; ++i){
        for (int j = 1; j <= i; ++j){
            std::cout << j;
        }
        for (int j = 0; j < 2 * (n - i) ; ++j){
            std::cout << " ";
        }
        for (int j = i; j > 0; --j){
            std::cout << j;
        }
        std::cout << "\n";
    }
    return 0;
}