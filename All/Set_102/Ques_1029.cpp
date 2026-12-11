// Count Words in a Sentence

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin >> ws, s);
    stringstream ss(s);
    string word;
    int count = 0;
    while (ss >> word) count++;
    cout << count << '\n';
    return 0;
}
