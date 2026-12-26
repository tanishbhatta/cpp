#include <iostream>

int main() {
    int n{}, num{};
    std::cin >> n;

    for (int i = 0; i < n; ++i){
        int pep{};
        for (int j = 0; j < 3; ++j){
            int sol{};
            std::cin >> sol;
            if (sol == 1) pep++;
        }
        if (pep >= 2) num++;
    }
    
    std::cout << num << std::endl;
    return 0;
}