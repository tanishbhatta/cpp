#include <iostream>
#include <vector>

int main() {
    int n{}, target{};
    std::cin >> n >> target;
    std::vector<int> nums(n);

    for (int &x: nums){
        std::cin >> x;
    }

    int sum = 0;
    for (int i = 0; i < n; ++i){
        sum += nums[i];
        int left{};
        while (sum >= target){
            sum -= nums[left];
            left++;
        }
        std::cout << sum << " ";
    }

    return 0;
}