// Generate Balanced Parentheses

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    string s;

    function<void(int, int)> dfs = [&](int open, int close) {
        if ((int)s.size() == 2 * n) {
            cout << s << '\n';
            return;
        }
        if (open < n) {
            s.push_back('(');
            dfs(open + 1, close);
            s.pop_back();
        }
        if (close < open) {
            s.push_back(')');
            dfs(open, close + 1);
            s.pop_back();
        }
    };
    dfs(0, 0);
    return 0;
}
