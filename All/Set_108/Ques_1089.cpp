// Find the First Zero in an Array

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x == 0) {
            cout << i << '\n';
            return 0;
        }
    }
    cout << "-1\n";
    return 0;
}


