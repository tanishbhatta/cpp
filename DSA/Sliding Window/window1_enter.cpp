#include <iostream>
#include <vector>

int main() {
    int n{};
    std::cin >> n;
    std::vector<int> nums{};

    for (int i = 0; i < n; ++i){
        int val{};
        std::cin >> val;
        nums.push_back(val);
    }

    int sum = 0;
    for (int i = 0; i < n; ++i){
        sum += nums[i];
        std::cout << sum << " ";
    }

    return 0;
}