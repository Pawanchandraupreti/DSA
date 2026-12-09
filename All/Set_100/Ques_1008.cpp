// Queue Operations

#include <bits/stdc++.h>
using namespace std;

int main() {
    int q;
    cin >> q;
    queue<int> que;
    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int x;
            cin >> x;
            que.push(x);
        } else if (type == 2) {
            if (!que.empty()) que.pop();
        } else {
            cout << (que.empty() ? -1 : que.front()) << '\n';
        }
    }
    return 0;
}
