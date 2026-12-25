#include <iostream>
#include <vector>

int main() {
    int n{}, k{};
    std::cin >> n >> k;
    std::vector<double> nums{};

    for (int i = 0; i < n; ++i){
        double num{};
        std::cin >> num;
        nums.push_back(num);
    }
    
    double sum{};
    for (int i = 0; i < k; ++i){
        sum += nums[i];
    }
    double maxAvg = sum / k;

    for (int i = 0; i < n - k; ++i){
        sum = sum + nums[i+k] - nums[i];
        double avg = sum / k;
        if (avg > maxAvg) maxAvg = avg;
    }

    std::cout << maxAvg << std::endl;
    return 0;
}