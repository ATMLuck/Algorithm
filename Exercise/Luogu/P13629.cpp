#include <cstdlib>
#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, m, c;
    if (!(cin >> n >> m >> c)) return 0;

    long long best_diff = n + 1;
    long long best_M = 0, best_C = 0;

    auto update = [&](long long M, long long C) {
        long long diff = llabs(M * m + C * c - n);
        if (diff < best_diff) {
            best_diff = diff;
            best_M = M;
            best_C = C;
        }
    };

    for (long long M = 0; M < c; ++M) {
        long long dist = M * m;
        if (dist >= n) {
            update(M, 0);
        } else {
            long long rem = n - dist;
            long long C = rem / c;
            update(M, C);
            update(M, C + 1);
        }
    }

    cout << best_M << ' ' << best_C << '\n';
    return 0;
}