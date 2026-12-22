// Pattern required:

//         A
//       A B A
//     A B C B A
//   A B C D C B A
// A B C D E D C B A

#include <iostream>

int main() {
    int n{};
    std::cin >> n;

    for (int i = 0; i < n; ++i){
        int k{};
        for (int j = 0; j < (n-1-i); ++j){
            std::cout << "  ";
        }
        for (int j = 0; j < 2*i + 1; ++j){
            if (j < i) std::cout << static_cast<char>(65 + k++) << " ";
            else std::cout << static_cast<char>(65 + k--) << " ";
        }
        std::cout << "\n";
    }
    return 0;
}