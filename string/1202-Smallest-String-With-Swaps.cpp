#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> parent, rankSize;

    int find(int node)
    {
        if(parent[node] == node)
            return node;

        return parent[node] = find(parent[node]);
    }

    void unite(int u, int v)
    {
        int parentU = find(u);
        int parentV = find(v);

        if(parentU == parentV)
            return;

        if(rankSize[parentU] < rankSize[parentV])
            swap(parentU, parentV);

        parent[parentV] = parentU;
        rankSize[parentU] += rankSize[parentV];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) 
    {
        int n = s.size();

        parent.resize(n);
        rankSize.assign(n, 1);

        for(int i = 0; i < n; i++)
            parent[i] = i;

        for(int i = 0; i < pairs.size(); i++)
        {
            unite(pairs[i][0], pairs[i][1]);
        }

        unordered_map<int, vector<char>> groups;

        for(int i = 0; i < n; i++)
        {
            int root = find(i);
            groups[root].push_back(s[i]);
        }

        for(auto &group : groups)
        {
            sort(group.second.begin(), group.second.end(), greater<char>());
        }

        unordered_map<int, int> position;

        for(int i = 0; i < n; i++)
        {
            int root = find(i);

            s[i] = groups[root].back();
            groups[root].pop_back();
        }

        return s;
    }
};

int main()
{
    Solution s;
    vector<vector<int>> pairs = {{0,3},{1,2},{1,3}};
    cout<<s.smallestStringWithSwaps("dcab", pairs)<<endl;
    return 0;
}