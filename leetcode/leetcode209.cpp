#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n { static_cast<int>(nums.size()) };
        bool reachesTarget{};
        int len{1}, maxLen {n}, i{}, sum{nums[0]};
        while (i < n - 1){
            if (sum == target){
                if (len < maxLen){
                    reachesTarget = true;
                    maxLen = len;   
                    sum -= nums[i+1-len];
                    len--;
                }
            }
            else if (sum < target){
                sum += nums[i+1];
                i++;
                len++;
            }
            else{
                sum -= nums[i+1-len];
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