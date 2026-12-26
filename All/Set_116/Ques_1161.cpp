// Find the Sum of Digits of an Array

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        x = llabs(x);
        while (x) {
            sum += x % 10;
            x /= 10;
        }
    }
    cout << sum << '\n';
    return 0;
}
