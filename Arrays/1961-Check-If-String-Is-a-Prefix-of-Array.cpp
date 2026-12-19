#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string tempo = "";

        for(int i = 0; i < words.size(); i++) {
            tempo += words[i];

            if(tempo == s) {
                return true;
            }

            if(tempo.size() > s.size()) {
                return false;
            }
        }

        return false;
    }
};

int main()
{
    Solution s;
    vector<string> words = {"ilove", "leetcode"};   
    if(s.isPrefixString("iloveleetcode",words)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }
    return 0;
}