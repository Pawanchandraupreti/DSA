// Second Largest Distinct Value

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long first = 0, second = 0;
    bool hasFirst = false, hasSecond = false;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        if (!hasFirst || x > first) {
            second = first;
            hasSecond = hasFirst;
            first = x;
            hasFirst = true;
        } else if (x < first && (!hasSecond || x > second)) {
            second = x;
            hasSecond = true;
        }
    }
    if (hasSecond) cout << second << '\n';
    else cout << "-1\n";
    return 0;
}
