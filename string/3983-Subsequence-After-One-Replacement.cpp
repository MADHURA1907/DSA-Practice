#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) { 
        int n = s.size(), m = t.size();

        vector<int> suf(n + 1, -1);
        suf[n] = m;
        for (int i = n - 1, j = m - 1; i >= 0; i--, j--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            suf[i] = j;
        }

        int pre = -1; 
        for (int i = 0; i < n; i++) {
            if (suf[i + 1] - pre >= 2) return true; 
            int j = pre + 1;
            while (j < m && t[j] != s[i]) j++;
            if (j == m) return false;
            pre = j;
        }
        return false;
    }
};

int main()
{
    Solution s;
    string str1="abacaba";
    string str2="bzaa";
    bool result=s.canMakeSubsequence(str1,str2);
    cout<<result;
} 