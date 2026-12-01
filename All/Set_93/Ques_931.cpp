// Reverse the Order of Words

#include <bits/stdc++.h>
using namespace std;

int main() {
    string line;
    getline(cin >> ws, line);
    stringstream ss(line);
    vector<string> words;
    string word;
    while (ss >> word) words.push_back(word);
    reverse(words.begin(), words.end());
    for (string &s : words) cout << s << ' ';
    cout << '\n';
    return 0;
}
