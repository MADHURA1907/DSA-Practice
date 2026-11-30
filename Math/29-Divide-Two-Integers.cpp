#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1)
            return INT_MAX;

        long long first = abs((long long)dividend);
        long long second = abs((long long)divisor);

        long long quotient = 0;

        while (first >= second) {
            long long temp = second;
            long long multiple = 1;

            while (first >= (temp << 1)) {
                temp <<= 1;
                multiple <<= 1;
            }

            first -= temp;
            quotient += multiple;
        }

        if ((dividend < 0) != (divisor < 0))
            quotient = -quotient;

        return (int)quotient;
    }
};

int main()
{
    Solution s;
    cout<<s.divide(10,3)<<endl;
    return 0;
}