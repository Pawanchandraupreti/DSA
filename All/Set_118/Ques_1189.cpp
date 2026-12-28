// Print a Repeated Capital Letter Square

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    char c;
    cin >> n >> c;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) cout << c;
        cout << '\n';
    }
    return 0;
}
