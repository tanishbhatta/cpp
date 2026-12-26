#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> name(vector<int>& nums, int target) {
        int left = 0;
        int right { static_cast<int>(nums.size()) - 1 };
        vector<int> res(2, 0);
        while (left < right){
            int sum = nums[left] + nums[right];
            if (sum == target){
                res[0] = left+1;
                res[1] = right+1;
                return res;
            }
            else if (sum < target) left++;
            else if (sum > target) right--;
        }
        return res;
    }
};

int main() {
    Solution s;
    vector<int> nums;
    int n{}, target{};
    cin >> n >> target;

    for (int i = 0; i < n; ++i){
        int val{};
        cin >> val;
        nums.push_back(val);
    }

    vector<int> res = s.name(nums, target);
    for (int i : res){
        std::cout << i << " ";
    }
    return 0;
}