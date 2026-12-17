#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        if (n <= 3) return n;

        int m = n - 1;

        vector<long long> diff(m);

        for (int i = 0; i < m; i++) {
            diff[i] = (long long)nums[i + 1] - nums[i];
        }

        vector<int> left(m, 1), right(m, 1);

        // Consecutive equal differences ending at i
        for (int i = 1; i < m; i++) {
            if (diff[i] == diff[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Consecutive equal differences starting at i
        for (int i = m - 2; i >= 0; i--) {
            if (diff[i] == diff[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int result = 1;

        // Without replacement
        for (int i = 0; i < m; i++) {
            result = max(result, left[i] + 1);
        }

        // Try changing every element
        for (int i = 0; i < n; i++) {

            int l = 0, r = 0;

            // Extend from the left
            if (i >= 2) {
                l = left[i - 2];
            }

            // Extend from the right
            if (i + 2 < n) {
                r = right[i + 1];
            }

            // Change the element and extend one side
            result = max(result, l + 2);
            result = max(result, r + 2);

            // Join both sides through the changed element
            if (i >= 1 && i + 1 < n) {

                long long total =
                    (long long)nums[i + 1] - nums[i - 1];

                if (total % 2 == 0) {

                    long long d = total / 2;

                    int leftCount = 0;
                    int rightCount = 0;

                    if (i >= 2 && diff[i - 2] == d) {
                        leftCount = left[i - 2];
                    }

                    if (i + 2 < n && diff[i + 1] == d) {
                        rightCount = right[i + 1];
                    }

                    result = max(result,
                                 leftCount + rightCount + 3);
                }
            }
        }

        return min(result, n);
    }
};

int main()
{
    Solution s;
    cout<<s.longestArithmetic({1, 2, 3, 4, 5})<<endl;
    return 0;
}