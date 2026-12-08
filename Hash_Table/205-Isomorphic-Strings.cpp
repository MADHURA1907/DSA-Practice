#include <iostream>
#include <unordered_map>
using namespace std;

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> mapping1;
        unordered_map<char, char> mapping2;

        for(int i = 0; i < s.size(); i++) {

            char first = s[i];
            char second = t[i];

            if(mapping1.count(first)) {
                if(mapping1[first] != second)
                    return false;
            }
            else {
                mapping1[first] = second;
            }

            if(mapping2.count(second)) {
                if(mapping2[second] != first)
                    return false;
            }
            else {
                mapping2[second] = first;
            }
        }

        return true;
    }
};

int main() {
    Solution solution;
    string s = "egg";
    string t = "add";
    bool result = solution.isIsomorphic(s, t);
    cout << "Are the strings isomorphic? " << (result ? "True" : "False") << endl;
    return 0;
}