// Find the Sum of Positive Powers of Three

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x > 0) {
            int y = x;
            while (y % 3 == 0) y /= 3;
            if (y == 1) sum += x;
        }
    }
    cout << sum << '\n';
    return 0;
}
