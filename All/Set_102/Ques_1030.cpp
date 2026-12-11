// Count Leaf Nodes in a Binary Tree

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> left(n), right(n);
    for (int i = 0; i < n; i++) cin >> left[i] >> right[i];
    int leaves = 0;
    for (int i = 0; i < n; i++) {
        if (left[i] == -1 && right[i] == -1) leaves++;
    }
    cout << leaves << '\n';
    return 0;
}
