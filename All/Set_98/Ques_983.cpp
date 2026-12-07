// K-th Largest Element

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    priority_queue<int, vector<int>, greater<int>> q;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        q.push(x);
        if ((int)q.size() > k) q.pop();
    }
    cout << q.top() << '\n';
    return 0;
}
