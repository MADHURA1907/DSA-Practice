#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();

        int start = 0;
        int maxlength = 1;

        for(int i = 0; i < n; i++) {

            // Odd length palindrome
            int left = i, right = i;

            while(left >= 0 && right < n &&
                  s[left] == s[right]) {

                if(right - left + 1 > maxlength) {
                    start = left;
                    maxlength = right - left + 1;
                }

                left--;
                right++;
            }

            // Even length palindrome
            left = i;
            right = i + 1;

            while(left >= 0 && right < n &&
                  s[left] == s[right]) {

                if(right - left + 1 > maxlength) {
                    start = left;
                    maxlength = right - left + 1;
                }

                left--;
                right++;
            }
        }

        return s.substr(start, maxlength);
    }
};

int main()
{
    Solution s;
    cout << s.longestPalindrome("babad") << endl;
    return 0;
}
