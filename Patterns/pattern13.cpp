// Pattern required:

// 1
// 2 3
// 4 5 6
// 7 8 9 10
// 11 12 13 14 15

#include <iostream>

int main() {
    int n{}, num{1};
    std::cin >> n;

    for (int i = 0; i < n; ++i){
        for (int j = 0; j < i + 1; ++j){
            std::cout << num++ << " ";
        }
        std::cout << "\n";
    }
    return 0;
}