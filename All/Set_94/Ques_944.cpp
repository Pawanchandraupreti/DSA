// Remove Duplicates from a Sorted Array

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    int size = unique(a.begin(), a.end()) - a.begin();
    cout << size << '\n';
    for (int i = 0; i < size; i++) cout << a[i] << ' ';
    cout << '\n';
    return 0;
}
