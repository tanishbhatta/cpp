#include <iostream>
#include <vector>

int main() {
    int n{};
    std::cin >> n;
    std::vector<int> heights{};
    
    for (int i = 0; i < n; ++i){
        int getHeight{};
        std::cin >> getHeight;
        heights.push_back(getHeight);
    }

    int left = 0;
    int right = n - 1;
    int maxWL {};

    while (left < right){
        int width = right - left, height{}, wl{};
        if (heights[left] < heights[right]){
            height = heights[left];
            wl = width * height;
            left++;
        }
        else if (heights[left] > heights[right]){
            height = heights[right];
            wl = width * height;
            right--;
        }
        else{
            height = heights[right];
            wl = width * height;
            left++;
            right--;
        }
        if (wl > maxWL) maxWL = wl;
    }

    std::cout << maxWL << std::endl;

    return 0;
}