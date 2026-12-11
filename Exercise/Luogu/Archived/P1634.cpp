#include <iostream>
using namespace std;
int main()
{
    int n,x;
    unsigned long long base = 1ULL;
    cin >> x >> n;
    while(n--)
    base = base + base * x;
    cout << base << endl;
    return 0;
}