// Replace Multiples of 9 with Zero

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x % 9 == 0) x = 0;
        cout << x << ' ';
    }
    cout << '\n';
    return 0;
}
