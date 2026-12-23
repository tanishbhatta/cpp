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
    std::vector<int> wlVec{};

    while (left < right){
        int width = right - left;
        if (heights[left] < heights[right]){
            int height = heights[left];
            int wl = width * height;
            wlVec.push_back(wl);
            left++;
        }
        else if (heights[left] > heights[right]){
            int height = heights[right];
            int wl = width * height;
            wlVec.push_back(wl);
            right--;
        }
        else{
            int height = heights[right];
            int wl = width * height;
            wlVec.push_back(wl);
            left++;
            right--;
        }
    }

    int maxWL { wlVec[0] };
    for (int i = 0; i < static_cast<int>(wlVec.size()); ++i){
        if (wlVec[i] > maxWL) maxWL = wlVec[i];
    }

    std::cout << maxWL << std::endl;

    return 0;
}