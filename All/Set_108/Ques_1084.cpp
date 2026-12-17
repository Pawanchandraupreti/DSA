// Check if a Number is a Square

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    if (n < 0) {
        cout << "NO\n";
        return 0;
    }
    long long r = sqrtl(n);
    cout << (r * r == n ? "YES\n" : "NO\n");
    return 0;
}
