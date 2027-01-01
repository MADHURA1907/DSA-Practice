#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count =0;
        int n=nums.size();
        int element;
        for(int i=0;i<n;i++)
        {
            if(count == 0)
            {
                element = nums[i];
                count++;
            }
            else if(nums[i]==element)
            {
                count++;
            }
            else{
                count--;
            }
        }
        return element;
    }
};

int main()
{
    Solution s;
    vector<int> nums = {3,2,3};
    cout<<s.majorityElement(nums)<<endl;
    return 0;
}