// Middle Element of a Linked List

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    cout << a[n / 2] << '\n';
    return 0;
}
