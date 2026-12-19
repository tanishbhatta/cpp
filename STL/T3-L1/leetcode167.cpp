#include <iostream>
#include <tuple>
#include <vector>

std::tuple<int, int> getTwoSum(std::vector<int> items, int target){
    int size = static_cast<int>(items.size());
    std::tuple<int, int> twoSumInd{};
    bool targFound{};

    for (int i = 0; i < size; ++i){
        int rem = target - items[i];
        for (int j = 1; j < size; ++j){
            if (i != j && items[j] == rem){
                twoSumInd = {i+1, j+1};
                targFound = true;
                break;
            }
        }
        if (targFound) break;
    }
    return twoSumInd;
}

int main() {
    int n{}, targ{};
    std::cin >> n >> targ;
    std::vector<int> getItems{};

    for (int i = 0; i < n; ++i){
        int item{};
        std::cin >> item;
        getItems.push_back(item);
    }

    auto [first, second] = getTwoSum(getItems, targ);
    std::cout << first << " " << second;
    return 0;
}