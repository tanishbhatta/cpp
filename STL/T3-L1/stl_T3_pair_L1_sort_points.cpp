#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>

int main() {
    int n{};
    std::cin >> n;
    std::vector<std::pair<int, int>> vec;

    for (int i = 0; i < n; ++i){
        int first{}; std::cin >> first;
        int second{}; std::cin >> second;
        std::pair<int, int> coords {first, second};
        vec.push_back(coords);
    }

    int distinct{1};
    std::sort(vec.begin(), vec.end());

    for (int i = 0; i < n; ++i){
        auto [fs, ss] = vec[i];
        std::cout << fs << " " << ss << "\n";\
        if (i != n - 1 && vec[i] != vec[i+1]) distinct++;
    }

    std::cout << distinct << std::endl;
    return 0;
}