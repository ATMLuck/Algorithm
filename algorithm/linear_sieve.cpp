#include <iostream>
#include <vector>

using namespace std;
using ull = unsigned long long;

vector<ull> linear_sieve(ull n)
{
    if(n<2) return {};
    vector<ull> Prime(0);
    vector<bool> isPrime(n+1,true);
    isPrime[0] = isPrime[1] = false;
    for(ull i = 2;i<=n;++i)
    {
        if(isPrime[i]) Prime.push_back(i);
        for(ull j:Prime)
        {
            if(j>n/i) break;
            isPrime[i*j] = false;
            if(i%j==0) break;
        }
    }
    return Prime;
}
int main()
{
    ull n;
    cin >> n;
    vector<ull> prime = linear_sieve(n);
    for(ull i:prime) cout << i << ' ';
    cout << endl;
    return 0;
}