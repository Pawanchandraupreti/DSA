// Detect a Cycle in a Linked Sequence

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> next(n);
    for (int &x : next) cin >> x;
    int start = 0;
    cin >> start;
    vector<int> seen(n);
    while (start != -1 && start < n && !seen[start]) {
        seen[start] = 1;
        start = next[start];
    }
    cout << (start != -1 && start >= 0 && seen[start] ? "YES\n" : "NO\n");
    return 0;
}
