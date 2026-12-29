#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int solve(int i, int j, vector<vector<int>>& dp)
    {
        if(j == 0 || j == i)
            return 1;

        if(dp[i][j] != -1)
            return dp[i][j];

        int left = solve(i-1, j-1, dp);
        int right = solve(i - 1, j, dp);

        return dp[i][j] = left + right;
    }
    vector<vector<int>> generate(int numRows) {
        Solution s;
        vector<vector<int>> dp(numRows, vector<int>(numRows, -1));
        vector<vector<int>> triangle;
        for(int i = 0; i < numRows; i++)
        {
            vector<int> currentRow;

            for(int j = 0; j <= i; j++)
            {
                currentRow.push_back(s.solve(i, j, dp));
            }
            triangle.push_back(currentRow);
        }
        return triangle;
    }
};

int main()
{
    Solution s;
    vector<vector<int>> ans = s.generate(5);
    for(int i = 0; i < ans.size(); i++)
    {
        for(int j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}