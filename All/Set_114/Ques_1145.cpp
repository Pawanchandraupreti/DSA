// Find the Last Negative Value

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int pos = -1;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x < 0) pos = i;
    }
    cout << pos << '\n';
    return 0;
}
