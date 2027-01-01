#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestRun(vector<int>& nums) {
        int n { static_cast<int>(nums.size()) },
            count{},
            maxCount{};
        unordered_set<int> ones{};
        for (int i = 0; i < n - 1; ++i){
            if (nums[i] && nums[i] != nums[i+1]){
                count++;
                if (count > maxCount) maxCount = count;
                count = 0;
            }
            else{
                count++;
            }
        }
    }
};

int main() {
    Solution s;
    int n{};
    std::cin >> n;

    
    return 0;
}