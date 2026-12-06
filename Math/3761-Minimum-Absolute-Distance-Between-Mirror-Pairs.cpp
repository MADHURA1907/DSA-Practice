#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minMirrorPairDistance(vector<int>& nums) {
        unordered_map<int, int> mp;
        int ans = INT_MAX;

        for (int i = 0; i < nums.size(); i++) {
            int x = nums[i], y = 0;

            while (x != 0) {
                y = y * 10 + x % 10;
                x /= 10;
            }

            if (mp.find(nums[i]) != mp.end()) {
                ans = min(ans, i - mp[nums[i]]);
            }

            mp[y] = i;
        }

        return ans == INT_MAX ? -1 : ans;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {123, 321, 456, 654, 789};
    int result = solution.minMirrorPairDistance(nums);
    cout << "Minimum Absolute Distance Between Mirror Pairs: " << result << endl;
    return 0;
}
