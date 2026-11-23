#include <iostream>
#include <vector>
#include <utility>

int main() {
    int n{};
    std::cin >> n;
    std::vector<std::pair<int, int>> pList(n);
    for (int i = 0; i < n; ++i){
        int x{}, y{};
        std::cin >> x >> y;
        pList[i] = {x, y};
    }

    for (int i = 0; i < n; ++i){
        std::cout << pList[i].second << " " << pList[i].first << "\n";
    }

    std::pair<int, int> lowest = pList[0];
    for (int i = 0; i < n; ++i){
        if (pList[i] < lowest) lowest = pList[i];
    }
    std::cout << lowest.first << " " << lowest.second << std::endl;
    return 0;
}