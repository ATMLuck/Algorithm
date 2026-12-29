#include <iostream>
#include <unordered_map>
#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    vector<int> findAnagrams(string s, string p)
    {
        int s_size = s.size(),p_size = p.size();
        if(p_size>s_size) return {};
        //unordered_map<char,int> Map;
        vector<int> Map(30,0);
        int count= p_size;
        vector<int> ans;
        for(char i:p) 
            Map[i-'a']++;
        for(int i = 0;i<s_size;i++)
        {
            Map[s[i]-'a']--;
            if(Map[s[i]-'a']>=0) count--;
            else count++;

            if(i-p_size>=0)
            {
                Map[s[i-p_size]-'a']++;
                if(Map[s[i-p_size]-'a']>0) count++;
                else count--;
            }

            if(count==0) ans.push_back(i-p_size+1);
        }
        return ans;
    }
};
int main()
{
    Solution test;
    string s1 = "cbaebabacd";
    string p1 = "abc";
    string s2 = "abab";
    string p2 = "ab";
    vector<int> ans1 = test.findAnagrams(s1,p1);
    vector<int> ans2 = test.findAnagrams(s2,p2);
    for(int i:ans1) cout << i << ' ';
    cout << endl;
    for(int i:ans2) cout << i << ' ';
    cout << endl;
    return 0;
}