#include <iostream>
#include <utility>

int main() {
    std::pair<int, std::pair<int, int>> p = {1, {1, 3}};
    std::cout << "First Element: " << p.first << std::endl;
    std::cout << "Second Element 1st: " << p.second.first << std::endl;
    std::cout << "Second Element 2nd: " << p.second.second << std::endl;
    return 0;
}