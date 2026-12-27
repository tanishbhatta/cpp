#include <iostream>
#include <vector>

int main() {
    int n{}, target{};
    std::cin >> n >> target;
    std::vector<int> nums(n);

    for (int &i: nums){
        std::cin >> i;
    }

    int sum{}, left{}, min{n}, len{};
    for (int i = 0; i < n; ++i){
        sum += nums[i];
        len++;
        while (sum >= target){
            sum -= nums[left];
            if (len < min) min = len;
            left++;
            len--;
        }
    }
    
    std::cout << min << std::endl;
    return 0;
}