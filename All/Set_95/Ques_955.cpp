// Three Sum

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    sort(a.begin(), a.end());

    vector<array<int, 3>> ans;
    for (int i = 0; i + 2 < n; i++) {
        if (i && a[i] == a[i - 1]) continue;
        int l = i + 1, r = n - 1;
        while (l < r) {
            long long sum = 1LL * a[i] + a[l] + a[r];
            if (sum < 0) l++;
            else if (sum > 0) r--;
            else {
                ans.push_back({a[i], a[l], a[r]});
                int x = a[l], y = a[r];
                while (l < r && a[l] == x) l++;
                while (l < r && a[r] == y) r--;
            }
        }
    }
    cout << ans.size() << '\n';
    for (auto t : ans) cout << t[0] << ' ' << t[1] << ' ' << t[2] << '\n';
    return 0;
}
