// Count Vowels and Consonants

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int vowel = 0, consonant = 0;
    for (char c : s) {
        c = tolower((unsigned char)c);
        if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') vowel++;
            else consonant++;
        }
    }
    cout << vowel << ' ' << consonant << '\n';
    return 0;
}
