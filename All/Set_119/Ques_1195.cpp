// Replace Values Greater Than the Average

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    long long sum = 0;
    for (int &x : a) {
        cin >> x;
        sum += x;
    }
    for (int i = 0; i < n; i++) {
        if (1LL * a[i] * n > sum) a[i] = 0;
        cout << a[i] << ' ';
    }
    cout << '\n';
    return 0;
}
