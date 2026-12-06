#include <iostream>
#include <vector>
#define Int long long
using namespace std;
struct Node
{
    Int _sum;
    Int _L_edge;
    Int _R_edge;
    Int _lazy_tag;
    Node() = default;
    Node(Int sum,Int L, Int R, Int lazy_tag):_sum(sum),_L_edge(L),_R_edge(R),_lazy_tag(lazy_tag){}
};
Int build(const vector<Int> &arr,vector<Node> &tree,Int L,Int R,Int vir)
{
    if(L==R)
    {
        tree[vir] = Node(arr[L],L,R,0);
        return arr[L];
    }
    Int mid = (L+R)/2;
    Int sum=0;
    sum+=build(arr,tree,L,mid,2*vir);
    sum+=build(arr,tree,mid+1,R,2*vir+1);
    tree[vir] = Node(sum,L,R,0);
    return sum;
}
void PushDown(vector<Node> &tree, Int vir)
{
    if(tree[vir]._lazy_tag==0) return;
    if(2*vir<tree.size())
    {
        tree[2*vir]._lazy_tag+=tree[vir]._lazy_tag;
        tree[2*vir]._sum+=tree[vir]._lazy_tag*(tree[2*vir]._R_edge-tree[2*vir]._L_edge+1);
    }
    if(2*vir+1<tree.size())
    {
        tree[2*vir+1]._lazy_tag+=tree[vir]._lazy_tag;
        tree[2*vir+1]._sum+=tree[vir]._lazy_tag*(tree[2*vir+1]._R_edge-tree[2*vir+1]._L_edge+1);
    }
    tree[vir]._lazy_tag=0;
}
void Add(vector<Node> &tree, Int L, Int R, Int data,Int vir)
{
    if(L<=tree[vir]._L_edge&&R>=tree[vir]._R_edge) 
    {
        tree[vir]._lazy_tag+=data;
        tree[vir]._sum+=data*(tree[vir]._R_edge-tree[vir]._L_edge+1);
        return;
    }
    Int mid=(tree[vir]._L_edge+tree[vir]._R_edge)/2;
    PushDown(tree,vir);
    if(L>mid)
    {
        Add(tree,L,R,data,2*vir+1);
    }
    else if(R<=mid)
    {
        Add(tree,L,R,data,2*vir);
    }
    else
    {
        Add(tree,L,mid,data,2*vir);
        Add(tree,mid+1,R,data,2*vir+1);
    }
    tree[vir]._sum = tree[2 * vir]._sum + tree[2 * vir + 1]._sum;
}
Int Find(vector<Node> &tree, Int L, Int R, Int vir)
{
    if(L<=tree[vir]._L_edge&&R>=tree[vir]._R_edge) 
    {   
        return tree[vir]._sum;
    }
    Int mid=(tree[vir]._L_edge+tree[vir]._R_edge)/2;
    PushDown(tree,vir);
    if(L>mid)
    {
        return Find(tree,L,R,2*vir+1);
    }
    else if(R<=mid)
    {
        return Find(tree,L,R,2*vir);
    }
    else
    {
        return Find(tree,L,mid,2*vir)+Find(tree,mid+1,R,2*vir+1);
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin >> n >> m;
    vector<Int> arr(n+1),Ans(0);
    for(int i = 1;i<=n;i++) cin >>arr[i];
    vector<Node> Tree(4*n);
    build(arr,Tree,1,n,1);
    while(m--)
    {
        Int mode,x,y,k;
        cin >> mode;
        if(mode==1)
        {
            cin >> x >> y >> k;
            Add(Tree,x,y,k,1); 
        }
        else
        {
            cin >> x >> y;
            Ans.push_back(Find(Tree,x,y,1));
        }
    }
    for(Int i:Ans) cout << i << '\n';
    return 0;
}