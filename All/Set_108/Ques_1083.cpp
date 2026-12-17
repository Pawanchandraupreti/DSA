// Find the Sum of the Cubes from 1 to N

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long sum = n * (n + 1) / 2;
    cout << sum * sum << '\n';
    return 0;
}
