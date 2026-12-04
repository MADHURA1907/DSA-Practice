#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> fruitCount;

        int left = 0;
        int maximumFruits = 0;

        for (int right = 0; right < fruits.size(); right++) {
            fruitCount[fruits[right]]++;

            while (fruitCount.size() > 2) {
                fruitCount[fruits[left]]--;

                if (fruitCount[fruits[left]] == 0) {
                    fruitCount.erase(fruits[left]);
                }

                left++;
            }

            maximumFruits = max(maximumFruits, right - left + 1);
        }

        return maximumFruits;
    }
};


int main()
{
    Solution s;
    vector<int> fruits = {1, 2, 1, 2, 3};
    cout << s.totalFruit(fruits) << endl;
    return 0;
}