#include <iostream>
#include <algorithm>
#include <array>

int main() {
    std::array<int, 3> nums = {2, 3, 1};
    std::sort(nums.begin(), nums.end());

    auto [a, b, c] = nums;
    std::cout << a << " " << b << " " << c;

    return 0;
}