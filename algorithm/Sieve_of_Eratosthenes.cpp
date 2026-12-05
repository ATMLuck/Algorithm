#include <iostream>
#include <vector>

using namespace std;
using ull = unsigned long long;

vector<ull> sieve(ull n)
{
    if(n<2) return {};
    vector<ull> Prime(0);
    vector<bool> isPrime(n+1,true);
    isPrime[0] = isPrime[1] = false;
    for(ull i = 2;i<=n;++i)
    {
        if(isPrime[i]==false) continue;
        Prime.push_back(i);
        ull j = i;
        while(1)
        {
            if(i>n/j) break;
            isPrime[i*j] = false;
            ++j;
        }
    }
    return Prime;
}

int main()
{
    ull n;
    cin >> n;
    vector<ull> prime = sieve(n);
    for(ull i:prime) cout << i << ' ';
    cout << endl;
    return 0;
}