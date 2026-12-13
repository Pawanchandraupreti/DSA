// Count Positive and Negative Values

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int positive = 0, negative = 0, zero = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x > 0) positive++;
        else if (x < 0) negative++;
        else zero++;
    }
    cout << positive << ' ' << negative << ' ' << zero << '\n';
    return 0;
}
