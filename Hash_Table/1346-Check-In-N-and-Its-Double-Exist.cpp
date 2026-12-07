#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
        for(int i=0;i<arr.size();i++)
        {
            int k=arr[i]*2;
            for(int j=0;j<arr.size();j++)
            {
                if(i==j)
                {continue;}
                if(arr[j]==k)
                {
                    return true;
                }
            }
        }
        return false;
    }
};

int main()
{
    Solution solution;
    vector<int> arr = {10, 2, 5, 3};
    bool result = solution.checkIfExist(arr);
    cout << "Check if Double Exists: " << (result ? "True" : "False") << endl;
    return 0;
}