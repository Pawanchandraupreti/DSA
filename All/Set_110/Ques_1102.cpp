// Find the Average of Negative Numbers

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long sum = 0;
    int count = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x < 0) {
            sum += x;
            count++;
        }
    }
    if (count == 0) cout << "0.00\n";
    else cout << fixed << setprecision(2) << (double)sum / count << '\n';
    return 0;
}
