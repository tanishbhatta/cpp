// Pattern required:

//     *
//    ***
//   *****
//  ******* 
// *********
// *********
//  ******* 
//   *****
//    ***
//     *

#include <iostream>

int main() {
    int n{};
    std::cin >> n;

    for (int i = 0; i < n; ++i){
        for (int j = 0; j < (n - 1 - i); ++j){
            std::cout << " ";
        }
        for (int j = 0; j < (2*i + 1); ++j){
            std::cout << "*";
        }
        std::cout << "\n";
    }

    for (int i = 0; i < n; ++i){
        for (int k = 0; k < i; ++k){
            std::cout << " ";
        }
        for (int k = 0; k < ((2*(n-1-i)) + 1); ++k){
            std::cout << "*";
        }
        std::cout << "\n";
    }
    return 0;
}