// Replace Values Greater Than the Mode

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    map<int, int> count;
    for (int &x : a) {
        cin >> x;
        count[x]++;
    }
    int mode = a[0], frequency = 0;
    for (auto [x, f] : count) if (f > frequency) {
        mode = x;
        frequency = f;
    }
    for (int x : a) cout << (x > mode ? 0 : x) << ' ';
    cout << '\n';
    return 0;
}
