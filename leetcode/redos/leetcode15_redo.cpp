#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n {static_cast<int>(nums.size())};
        sort(nums.begin(), nums.end()); // -4 -1 -1 0 1 2
        vector<vector<int>> sols{};
        for (int i = 0; i < n; ++i){
            if (i != 0 && nums[i] == nums[i-1]){
                continue;
            }
            int c = nums[i],
                left{i+1},
                right {n-1};
            while (left < right){
                int sum = nums[left] + nums[right];
                if (sum == -c){
                    vector<int> sol = {c, nums[left], nums[right]};
                    sols.push_back(sol);
                    while (left < right && nums[right] == nums[right-1]){
                        right--;
                    }
                    while (left < right && nums[left] == nums[left+1]){
                        left++;
                    }
                    left++;
                    right--;
                }
                else if (sum > -c){
                    right--;
                }
                else{
                    left++;
                }
            }
        }
        return sols;
    }
};

int main() {
    Solution s;
    int n{};
    cin >> n;
    vector<int> nums(n);

    for (int &i: nums){
        cin >> i;
    }

    vector<vector<int>> res = s.threeSum(nums);
    for (int i = 0; i < static_cast<int>(res.size()); ++i){
        for (int j : res[i]){
            cout << j << " ";
        }
        cout << "\n";
    }
    return 0;
}