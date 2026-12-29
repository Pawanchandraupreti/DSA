// Find the Sum of Multiples of 2 and 3

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x % 2 == 0 || x % 3 == 0) sum += x;
    }
    cout << sum << '\n';
    return 0;
}
