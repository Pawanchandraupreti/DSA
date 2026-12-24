// Find the Sum of Cubes of an Array

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        sum += x * x * x;
    }
    cout << sum << '\n';
    return 0;
}
