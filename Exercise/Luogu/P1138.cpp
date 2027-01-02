#include <iostream>
#include <vector>
#include <set>
using namespace std;
int main()
{
    set<int> Set;
    int n,k;
    cin >> n >> k;
    for(int i = 0;i<n;i++)
    {
        int tmp;
        cin >> tmp;
        Set.insert(tmp);
    }
    if(Set.size()<k) {cout << "NO RESULT" << endl;return 0;}
    set<int>::iterator p = Set.begin();
    for(int i = 1;i<k;i++) p++;
    cout << *p << endl;
    return 0;
}