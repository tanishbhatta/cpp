#include <iostream>
#include <vector>

int main() {
    int n{}, target{};
    std::cin >> n >> target;
     std::vector<int> nums(n);
    
    for (int &i : nums){
        std::cin >> i;
    }

    int sum{};
    for (int i = 0; i < n; ++i){
        sum += nums[i];
    }

    int i{};
    while (sum >= target){
        sum -= nums[i];
        i++;
    }
    std::cout << sum << " " << i << "\n";
    return 0;
}