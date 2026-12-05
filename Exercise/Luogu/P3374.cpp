#include <iostream>
#include <vector>
#define endl '\n'
using namespace std;
using size_type = size_t;
size_type lowbit(size_type x) {return x&(-x);}

void build(vector<int> &BIT,int n)
{
    for(int i = 1;i<=n;i++)
    {
        int data;
        cin >> data;
        BIT[i]+=data;
        int parent = i+lowbit(i);
        if(parent<=n)
        BIT[parent] += BIT[i];
    }
}
void add(vector<int> &BIT,size_type index, int data)
{
    size_type n = BIT.size()-1;
    for(;index<=n;index+=lowbit(index))
    {
        BIT[index]+=data;
    }
}
int sum_1(const vector<int> &BIT,size_type n)
{
    int ans = 0;
    for(;n>0;n-=lowbit(n))
    {
        ans+=BIT[n];
    }
    return ans;
}
int sum_n(const vector<int> &BIT,size_type l,size_type r)
{
    return sum_1(BIT,r)-sum_1(BIT,l-1);
}
int main()
{
    int n,m;
    cin >> n >> m;
    vector<int> BIT(n+1,0);
    build(BIT,n);
    while(m--)
    {
        int mode,a,b;
        cin >> mode >> a >> b;
        if(mode == 1)
        {
            add(BIT,a,b);
        }
        else
        {
            cout << sum_n(BIT,a,b) << endl;
        }
    }
    return 0;
}