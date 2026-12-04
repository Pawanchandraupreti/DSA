// Hamming Distance

#include <bits/stdc++.h>
using namespace std;

int main() {
    unsigned int a, b;
    cin >> a >> b;
    cout << __builtin_popcount(a ^ b) << '\n';
    return 0;
}
