// Min Stack

#include <bits/stdc++.h>
using namespace std;

int main() {
    int q;
    cin >> q;
    stack<int> s, mins;
    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int x;
            cin >> x;
            s.push(x);
            if (mins.empty() || x <= mins.top()) mins.push(x);
        } else if (type == 2) {
            if (!s.empty()) {
                if (s.top() == mins.top()) mins.pop();
                s.pop();
            }
        } else if (type == 3) {
            cout << (s.empty() ? -1 : s.top()) << '\n';
        } else {
            cout << (mins.empty() ? -1 : mins.top()) << '\n';
        }
    }
    return 0;
}
