// Check if a Number is a Power of Two

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    cout << (n > 0 && (n & (n - 1)) == 0 ? "YES\n" : "NO\n");
    return 0;
}
