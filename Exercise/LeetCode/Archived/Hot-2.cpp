#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs)
    {
        unordered_map<string,int> Map;
        vector<vector<string>> Ans;
        int arg = 0;
        for(auto i:strs)
        {
            auto j = i;
            sort(j.begin(),j.end());
            if(Map.find(j)!=Map.end())
            {
                Ans[Map[j]].push_back(i);
                continue;
            }
            else
            {
                Map.insert({j,arg});
                Ans.push_back(vector<string> (0));
                Ans[arg].push_back(i);
                ++arg;
            }
        }
        return Ans;
    }
};
int main()
{
    Solution a;
    vector<string> strs = {"eat","tea","tan","ate","nat","bat"};
    vector<vector<string>> ans = a.groupAnagrams(strs);
    for(auto i:ans)
    {
        for(auto j:i) cout << j << ' ';
        cout << '\n';
    }
    return 0;

}