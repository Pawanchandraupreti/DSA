// Stack with Maximum

#include <bits/stdc++.h>
using namespace std;

int main() {
    int q;
    cin >> q;
    stack<int> st, mx;
    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int x;
            cin >> x;
            st.push(x);
            if (mx.empty() || x >= mx.top()) mx.push(x);
        } else if (type == 2) {
            if (!st.empty()) {
                if (st.top() == mx.top()) mx.pop();
                st.pop();
            }
        } else {
            cout << (mx.empty() ? -1 : mx.top()) << '\n';
        }
    }
    return 0;
}
