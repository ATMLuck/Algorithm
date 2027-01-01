#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
class Solution {
public:
    void rotate(vector<int>& nums, int k) 
    {
        k %= nums.size();
        reverse(nums.begin(),nums.end());
        reverse(nums.begin(),nums.begin()+k);
        reverse(nums.begin()+k,nums.end());
    }
};
int main()
{
    vector<int> nums1 = {1, 2, 3, 4, 5, 6, 7};
    int k1 = 3;
    vector<int> nums2 = {-1, -100, 3, 99};
    int k2 = 2;
    Solution a;
    a.rotate(nums1,k1);
    a.rotate(nums2,k2);
    for(int i:nums1) cout << i << ' ';
    cout << endl;
    for(int i:nums2) cout << i << ' ';
    cout << endl;
    return 0;
}