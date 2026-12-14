// Count Digits in a Number

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    if (n == 0) {
        cout << "1\n";
        return 0;
    }
    int count = 0;
    n = llabs(n);
    while (n) {
        count++;
        n /= 10;
    }
    cout << count << '\n';
    return 0;
}
