#include <iostream>
#include <vector>

int main() {
    int n{}, k{};
    std::cin >> n >> k;
    std::vector<float> nums{};

    for (int i = 0; i < n; ++i){
        float num{};
        std::cin >> num;
        nums.push_back(num);
    }
    
    float sum{};
    for (int i = 0; i < k; ++i){
        sum += nums[i];
    }
    float maxAvg = sum / k;
    
    for (int i = 1; i <= n - k; ++i){
        float newSum = sum + nums[i+k-1] - nums[i-1];
        if (newSum > sum) maxAvg = newSum / k;
        sum = newSum;
    }

    std::cout << maxAvg << std::endl;
    return 0;
}