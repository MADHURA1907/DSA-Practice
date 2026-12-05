#include <iostream>
using namespace std;

class Solution {
public:
    string resultingString(string s) {
        string st = "";

        for (char ch : s) {
            if (!st.empty()) {
                int difference = abs(st.back() - ch);

                if (difference == 1 || difference == 25) {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(ch);
        }

        return st;
    }
};


int main()
{
    Solution s;
    string input = "abccba";
    cout << s.resultingString(input) << endl; // Output: ""
    return 0;
}