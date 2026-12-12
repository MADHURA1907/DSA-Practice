#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int solve(vector<int>& cost, vector<int>& dp,int n)
    {
        if(n<=1)
        {
            return cost[n];
        }

        if(dp[n]!=-1)
        {
            return dp[n];
        }

        dp[n] = cost[n] + (min(solve(cost,dp,n-1),solve(cost,dp,n-2)));
        return dp[n];
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int>dp(n,-1);
        return min(solve(cost,dp,n-1),solve(cost,dp,n-2));
    }
};


int main()
{
    Solution s;
    vector<int>cost={10,15,20};
    int result=s.minCostClimbingStairs(cost);
    cout<<result;
}