#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = static_cast<int>(nums.size()),
        sum{}, len{}, min{n}, left{};
        bool reachesTarget{};
        for (int i = 0; i < n; ++i){
            sum += nums[i];
            len++;
            while (sum >= target){
                reachesTarget = true;
                if (len < min) min = len;
                sum -= nums[left];
                len--;
                left++;
            }
        }
        if (!reachesTarget) return 0;
        return min;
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