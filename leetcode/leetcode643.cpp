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
    
    float maxAvg {};
    for (int i = 0; i < (n+1)-k; ++i){
        float sum{};
        for (int j = 0; j < k; ++j){
            sum += nums[i+j];
        }
        float avg = sum / k;
        if (avg > maxAvg) maxAvg = avg;
    }

    std::cout << maxAvg << std::endl;
    return 0;
}