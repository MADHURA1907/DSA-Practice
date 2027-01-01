#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        vector<int> s;
        int c1=0,c2=0,ele1=INT_MIN,ele2=INT_MIN;
        int n = nums.size();
        for(int i=0;i<n;i++)
        {
            if(c1==0 && nums[i]!=ele2)
            {
                ele1 = nums[i];
                c1++;
            }
            else if(c2==0 && nums[i]!=ele1)
            {
                ele2 = nums[i];
                c2++;
            }

            else if(nums[i]==ele1)
            {
                c1++;
            }
            else if(nums[i]==ele2)
            {
                c2++;
            }
            else{
                c1--;c2--;
            }
        }
        c1=0;c2=0;
        for(int i=0;i<n;i++)
        {
            if(nums[i]==ele1)
            {
                c1++;
            }
            else if(nums[i]==ele2)
            {
                c2++;
            }
        }

        if(c1>n/3)
        {
            s.push_back(ele1);
        }
        if(c2>n/3)
        {
            s.push_back(ele2);
        }

        return s;
    }
};

int main()
{
    Solution s;
    vector<int> nums = {1,1,1,3,3,2,2,2};
    vector<int> ans = s.majorityElementTwo(nums);
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<" ";
    }
    return 0;
}