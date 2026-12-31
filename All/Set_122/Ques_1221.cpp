// Find the Sum of Positive Powers of Two

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x > 0 && (x & (x - 1)) == 0) sum += x;
    }
    cout << sum << '\n';
    return 0;
}
