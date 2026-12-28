#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int solve(vector<int>& dp, int n)
    {
        if(n == 0)
            return 0;

        if(dp[n] != -1)
            return dp[n];

        int minimum = INT_MAX;

        for(int i = 1; i*i <= n; i++)
        {
            minimum = min(minimum, 1 + solve(dp, n - i*i));
        }

        return dp[n] = minimum;
    }

    int numSquares(int n) {
        vector<int> dp(n + 1, -1);

        return solve(dp, n);
    }
};

int main()
{
    Solution s;
    cout<<s.numSquares(12)<<endl;
    return 0;
}