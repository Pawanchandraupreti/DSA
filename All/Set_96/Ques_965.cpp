// LRU Cache

#include <bits/stdc++.h>
using namespace std;

int main() {
    int cap, q;
    cin >> cap >> q;
    list<int> order;
    unordered_map<int, pair<int, list<int>::iterator>> cache;
    while (q--) {
        int type, key;
        cin >> type >> key;
        if (type == 1) {
            int value;
            cin >> value;
            if (cache.count(key)) {
                order.erase(cache[key].second);
                cache.erase(key);
            } else if ((int)cache.size() == cap) {
                int old = order.back();
                order.pop_back();
                cache.erase(old);
            }
            order.push_front(key);
            cache[key] = {value, order.begin()};
        } else {
            if (!cache.count(key)) {
                cout << "-1\n";
            } else {
                cout << cache[key].first << '\n';
                order.erase(cache[key].second);
                order.push_front(key);
                cache[key].second = order.begin();
            }
        }
    }
    return 0;
}
