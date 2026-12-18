#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int robLinear(vector<int>& nums, int start, int end)
    {
        int n = end - start + 1;

        if(n == 1)
            return nums[start];

        int prev2 = 0;
        int prev1 = 0;

        for(int i = start; i <= end; i++)
        {
            int take = nums[i] + prev2;
            int skip = prev1;

            int current = max(take, skip);

            prev2 = prev1;
            prev1 = current;
        }

        return prev1;
    }

    int rob(vector<int>& nums) {

        int n = nums.size();

        if(n == 1)
            return nums[0];

        int case1 = robLinear(nums, 0, n-2);

        int case2 = robLinear(nums, 1, n-1);

        return max(case1, case2);
    }
};


int main()
{
    Solution s;

    vector<int> nums = {2,3,2};

    cout << s.rob(nums) << endl;

    return 0;
}