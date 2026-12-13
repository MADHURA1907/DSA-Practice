#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int solve(vector<int>& nums,vector<int>& dp,int n)
    {
        if(n==0)
        {
            return nums[0];
        }
        else if(n==1)
        {
            return max(nums[0],nums[1]);
        }

        if(dp[n]!=-1)
        {
            return dp[n];
        }

        dp[n] = max(nums[n]+solve(nums,dp,n-2),solve(nums,dp,n-1));
        return dp[n];
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n == 1)
            return nums[0];
        vector<int> dp(n,-1);
        return solve(nums,dp,n-1);
    }
};class Solution {
public:

    int solve(vector<int>& nums,vector<int>& dp,int n)
    {
        if(n==0)
        {
            return nums[0];
        }
        else if(n==1)
        {
            return max(nums[0],nums[1]);
        }

        if(dp[n]!=-1)
        {
            return dp[n];
        }

        dp[n] = max(nums[n]+solve(nums,dp,n-2),solve(nums,dp,n-1));
        return dp[n];
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n == 1)
            return nums[0];
        vector<int> dp(n,-1);
        return solve(nums,dp,n-1);
    }
};

int main()
{
    Solution s;
    vector<int>nums={1,2,3,1};
    cout << s.rob(nums) << endl;
    return 0;
}