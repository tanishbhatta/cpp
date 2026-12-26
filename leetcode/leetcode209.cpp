#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n { static_cast<int>(nums.size()) };
        bool reachesTarget{};
        int len{}, maxLen {n}, i{-1}, sum{};
        while (i < n - 1){
            if (sum < target){
                i++;
                sum += nums[i];
                len++;  
            }
            else{
                reachesTarget = true;
                if (len < maxLen){
                    maxLen = len;
                }
                sum -= nums[i-2-len];
                len--;
            }
        }
        if (!reachesTarget) return 0;
        return maxLen;
    }
};

int main() {
    Solution s;
    vector<int> nums{};
    int n{}, target{};
    cin >> n >> target;

    for (int i = 0; i < n; ++i){
        int val{};
        cin >> val;
        nums.push_back(val);
    }

    cout << s.minSubArrayLen(target, nums);
    return 0;
}