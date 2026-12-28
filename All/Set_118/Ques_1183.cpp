// Find the Product of Positive Numbers

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long product = 1;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x > 0) product *= x;
    }
    cout << product << '\n';
    return 0;
}
