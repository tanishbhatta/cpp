#include <iostream>
#include <tuple>
#include <vector>

std::tuple<double, double, double> calcSumMinMax(const std::vector<double>& nums, double size){
    double sum{}, min{ nums[0] }, max{ nums[0] };
    for (double i = 0; i < size; ++i){
        double currNum = nums[i];
        sum += currNum;
        if (currNum < min) min = currNum;
        if (currNum > max) max = currNum;
    }
    return {sum, min, max};
}

int main(){
    double n{};
    std::cin >> n;
    std::vector<double> memnums(n);
    for (double i = 0; i < n; ++i){
        double num{};
        std::cin >> num;
        memnums[i] = num;
    }
    auto [sum, min, max] = calcSumMinMax(memnums, n);

    std::cout << sum << " " << min << " " << max;
}