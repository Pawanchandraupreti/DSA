// Queue Using Two Stacks

#include <bits/stdc++.h>
using namespace std;

int main() {
    int q;
    cin >> q;
    stack<int> in, out;
    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int x;
            cin >> x;
            in.push(x);
        } else {
            if (out.empty()) {
                while (!in.empty()) {
                    out.push(in.top());
                    in.pop();
                }
            }
            if (out.empty()) cout << "-1\n";
            else {
                cout << out.top() << '\n';
                out.pop();
            }
        }
    }
    return 0;
}
