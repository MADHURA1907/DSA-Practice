#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxCount(int m, int n, vector<vector<int>>& ops) {
        int minRow = m;
        int minCol = n;

        for (int i = 0; i < ops.size(); i++) {
            minRow = min(minRow, ops[i][0]);
            minCol = min(minCol, ops[i][1]);
        }

        return minRow * minCol;
    }
};

int main() {
    Solution s;
    int m = 3, n = 3;
    vector<vector<int>> ops = {{2, 2}, {3, 3}};
    cout << s.maxCount(m, n, ops) << endl; // Output: 4
    return 0;
}