#include <iostream>
#include <utility>

int main() {
    std::pair<int, int> a {3, 3};
    std::pair<int, int> b {3, 4};
    if (a < b) std::cout << "YES";
}