#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <functional>

using namespace std;

struct Interval {
    int l;
    int r;
    int col;


    bool operator>(const Interval& other) const {
        return r > other.r;
    }
};

void solve() {
    int n, m;
    cin >> n >> m;
    vector<string> s(n);
    for (int i = 0; i < n; ++i) {
        cin >> s[i];
    }

    if (n == 1) {
        for (int j = 0; j < m; ++j) {
            if (s[0][j] == '?') s[0][j] = '0';
        }
        cout << "Yes\n" << s[0] << '\n';
        return;
    }

    vector<vector<Interval>> bucket(n - 1);
    int total_intervals = 0;
    for (int j = 0; j < m; ++j) {
        int last = -1;
        for (int i = 0; i < n; ++i) {
            if (s[i][j] != '?') {
                if (last != -1 && s[i][j] != s[last][j]) {
                    ++total_intervals;
                    if (total_intervals > n - 1) {
                        cout << "No\n";
                        return;
                    }
                    bucket[last].push_back({last, i - 1, j});
                }
                last = i;
            }
        }
    }
    priority_queue<Interval, vector<Interval>, greater<Interval>> pq;
    for (int t = 0; t < n - 1; ++t) {
        for (const auto& seg : bucket[t]) {
            pq.push(seg);
        }
        if (!pq.empty()) {
            Interval cur = pq.top();
            pq.pop();
            if (cur.r < t) {
                cout << "No\n";
                return;
            }
            char top_ch = s[cur.l][cur.col];
            char bot_ch = s[cur.r + 1][cur.col];
            s[t][cur.col] = top_ch;
            s[t + 1][cur.col] = bot_ch;
        }
    }
    if (!pq.empty()) {
        cout << "No\n";
        return;
    }
    for (int j = 0; j < m; ++j) {
        for (int i = 1; i < n; ++i) {
            if (s[i][j] == '?' && s[i - 1][j] != '?') {
                s[i][j] = s[i - 1][j];
            }
        }
        
        for (int i = n - 2; i >= 0; --i) {
            if (s[i][j] == '?' && s[i + 1][j] != '?') {
                s[i][j] = s[i + 1][j];
            }
        }
        
        if (s[0][j] == '?') {
            for (int i = 0; i < n; ++i) {
                s[i][j] = '0';
            }
        }
    }

    cout << "Yes\n";
    for (const auto& row : s) {
        cout << row << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}