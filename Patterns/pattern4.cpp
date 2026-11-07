// Pattern required:

// 1
// 22
// 333
// 4444
// 55555

#include <iostream>

int main() {
    int n{};
    std::cin >> n;

    for (int i = 1; i <= n; ++i){
        for (int j = 0; j < i; ++j){
            std::cout << i;
        }
        std::cout << "\n";
    }
    return 0;
}