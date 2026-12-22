// Pattern required:

// 1
// 01
// 101
// 0101
// 10101

#include <iostream>

int main() {
    int n{};
    std::cin >> n;

    for (int i = 0; i < n; ++i){
        if (i%2 == 0){
            for (int j = 0; j < i + 1; ++j){
                if (j%2 == 0) std::cout << "1";
                else std::cout << "0";
            }
        }else{
            for (int j = 0; j < i + 1; ++j){
                if (j%2 == 0) std::cout << "0";
                else std::cout << "1";
            }
        }
        std::cout << "\n";
    }
    return 0;
}