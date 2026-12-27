// Find the Sum of Negative Multiples of 5

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x < 0 && x % 5 == 0) sum += x;
    }
    cout << sum << '\n';
    return 0;
}
