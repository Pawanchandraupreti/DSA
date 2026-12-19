// Replace Negative Values with Zero

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        cout << max(0, x) << ' ';
    }
    cout << '\n';
    return 0;
}
