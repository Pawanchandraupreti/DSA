// Reverse Words in a Sentence

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin >> ws, s);
    stringstream ss(s);
    vector<string> words;
    string word;
    while (ss >> word) words.push_back(word);
    for (int i = words.size() - 1; i >= 0; i--) cout << words[i] << ' ';
    cout << '\n';
    return 0;
}
