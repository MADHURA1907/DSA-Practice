#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lcs(string &s1, string &s2, int m, int n,
            vector<vector<int>>& dp)
    {
        if(m==0 || n==0)
            return 0;

        if(dp[m][n] != -1)
            return dp[m][n];

        if(s1[m-1] == s2[n-1])
        {
            return dp[m][n] = 1 + lcs(s1,s2,m-1,n-1,dp);
        }

        return dp[m][n] = max(
            lcs(s1,s2,m,n-1,dp),
            lcs(s1,s2,m-1,n,dp)
        );
    }

    int longestCommonSubsequence(string text1, string text2) {

        int m = text1.size();
        int n = text2.size();

        vector<vector<int>> dp(m+1, vector<int>(n+1,-1));

        return lcs(text1,text2,m,n,dp);
    }
};

int main()
{
    Solution s;
    cout << s.longestCommonSubsequence("abcde", "ace") << endl;
    return 0;
}