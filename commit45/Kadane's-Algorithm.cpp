#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        long long sum = 0, maximum = LONG_MIN;
        for(int i = 0;i<nums.size();i++)
        {
            sum += nums[i];
            if(maximum<sum)
            {
                maximum = sum;
            }

            if(sum < 0)
            {
                sum = 0;
            }
        }

        return maximum;

    }
};

int main()
{
    Solution s;
    vector<int> nums={-2, -3, -7, -2, -10, -4};
    cout<<s.maxSubArray(nums)<<endl;
    return 0;
}