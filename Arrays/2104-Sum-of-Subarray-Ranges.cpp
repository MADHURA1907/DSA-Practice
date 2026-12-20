#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;

        for (int i = 0; i < n; i++) {
            int maximum = nums[i];
            int minimum = nums[i];

            for (int j = i; j < n; j++) {
                maximum = max(maximum, nums[j]);
                minimum = min(minimum, nums[j]);

                total += maximum - minimum;
            }
        }

        return total;
    }
};

int main()
{
    Solution s;
    vector<int> nums = {1, 2, 3};
    cout << s.subArrayRanges(nums) << endl;
    return 0;
}