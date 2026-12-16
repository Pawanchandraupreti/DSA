// Find the Mode of an Array

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<int, int> count;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        count[x]++;
    }
    int mode = 0, frequency = 0;
    for (auto [x, f] : count) {
        if (f > frequency) {
            frequency = f;
            mode = x;
        }
    }
    cout << mode << '\n';
    return 0;
}
