#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int smallestRangeI(vector<int>& nums, int k) {
        int minimum = *min_element(nums.begin(), nums.end());
        int maximum = *max_element(nums.begin(), nums.end());

        return max(0, maximum - minimum - 2 * k);
    }
};

int main()
{
    Solution s;
    vector<int> nums = {1, 3, 6};
    cout<<s.smallestRangeI(nums, 3)<<endl;
    return 0;
}