// Check an Armstrong Number

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int x = n, sum = 0;
    while (x) {
        int d = x % 10;
        sum += d * d * d;
        x /= 10;
    }
    cout << (sum == n ? "YES\n" : "NO\n");
    return 0;
}
