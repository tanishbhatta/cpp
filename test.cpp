#include <iostream>
#include <array>
#include <algorithm>

int main() {
    int nums[5] = {5, 3, 4, 2, 1};
    std::array<int, 5> morenums = {4, 5, 2, 3, 1};

    std::sort(nums, nums + 5);
    std::sort(morenums.begin(), morenums.end());

    std::cout << "NUMS ARRAY:\n";
    for (int i = 0; i < 5; ++i){
        std::cout << nums[i] << " ";
    }

    std::cout << "\nMORENUMS ARRAY:\n";
    for (int i = 0; i < 5; ++i){
        std::cout << morenums[i] << " ";
    }

    return 0;
}