#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int lengthOfLongestSubstring(string s)
    {
        int L = 0,R = 0,ans = 0,size = s.size();
        unordered_set<char> Set;
        while(R<size)
        {
            char str = s[R];
            while(Set.find(str)!=Set.end())
            {
                Set.erase(s[L]);
                L++;
            }
            Set.insert(s[R]);
            R++;
            ans = ans<R-L?R-L:ans;
        }
        return ans;
    }
};
int main()
{
    string s1 = "abcabcbb";
    string s2 = "bbbbb";
    string s3 = "pwwkew";
    Solution a;
    cout << a.lengthOfLongestSubstring(s1) << endl;
    cout << a.lengthOfLongestSubstring(s2) << endl;
    cout << a.lengthOfLongestSubstring(s3) << endl;
    return 0;
}
//位图优化版
/*
class Solution {
public:
    int lengthOfLongestSubstring(const string& s)
    {
        using U128 = unsigned __int128;
        int L = 0, R = 0, ans = 0, size = s.size();
        U128 Set = 0;
        while (R < size)
        {
            U128 bit = U128{1} << static_cast<unsigned char>(s[R]);

            while (Set & bit)
            {
                Set &= ~(U128{1} << static_cast<unsigned char>(s[L]));
                L++;
            }
            Set |= bit;
            R++;
            ans = max(ans, R - L);
        }
        return ans;
    }
};
*/