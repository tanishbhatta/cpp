#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n {static_cast<int>(nums.size())},
            left{},
            right {n-1};
        sort(nums.begin(), nums.end()); // -4 -1 -1 0 1 2
        vector<vector<int>> sols{};
        while (left < right){
            int a {nums[left]}, b {nums[right]}, c = - (a+b);
            if (c > 0){
                right--;
            }
            else if (c < 0){
                left++;
            }
            else{
                vector<int> sol = {a, b, c};
                sols.push_back(sol);
                left++;
                right--;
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
        for (int j : res[0]){
            cout << j << " ";
        }
        cout << "\n";
    }
    return 0;
}