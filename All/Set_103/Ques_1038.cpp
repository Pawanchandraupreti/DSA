// Sum of Even Fibonacci Numbers

#include <bits/stdc++.h>
using namespace std;

int main() {
    int limit;
    cin >> limit;
    long long a = 1, b = 2, sum = 0;
    while (a <= limit) {
        if (a % 2 == 0) sum += a;
        long long c = a + b;
        a = b;
        b = c;
    }
    cout << sum << '\n';
    return 0;
}
