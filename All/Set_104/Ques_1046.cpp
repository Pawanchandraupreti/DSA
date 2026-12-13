// Find the Smallest Missing Positive Number

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<char> seen(n + 1);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x >= 1 && x <= n) seen[x] = 1;
    }
    for (int i = 1; i <= n; i++) {
        if (!seen[i]) {
            cout << i << '\n';
            return 0;
        }
    }
    cout << n + 1 << '\n';
    return 0;
}
