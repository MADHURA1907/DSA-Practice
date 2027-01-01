#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int p=1;
        int s=1;
        int n = nums.size();
        int maximum=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            if(p==0)
            {
                p=1;
            }
            if(s==0)
            {
                s=1;
            }
            p*=nums[i];
            s*=nums[n-i-1];

            maximum = max(maximum,max(p,s));
        }

        return maximum;

    }
};

int main()
{
    Solution s;
    vector<int> nums={-2, 0, -1};
    cout<<s.maxProduct(nums)<<endl;
    return 0;
}