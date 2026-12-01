// Find the Missing Number from Zero to N

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long sum = 1LL * n * (n + 1) / 2;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        sum -= x;
    }
    cout << sum << '\n';
    return 0;
}
