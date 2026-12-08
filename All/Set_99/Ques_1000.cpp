// Check a Valid Sudoku Board

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> board(9);
    for (string &row : board) cin >> row;
    vector<int> seen(10);

    for (int r = 0; r < 9; r++) {
        fill(seen.begin(), seen.end(), 0);
        for (char c : board[r]) if (c != '.') {
            int x = c - '0';
            if (seen[x]) {
                cout << "NO\n";
                return 0;
            }
            seen[x] = 1;
        }
    }
    for (int c = 0; c < 9; c++) {
        fill(seen.begin(), seen.end(), 0);
        for (int r = 0; r < 9; r++) if (board[r][c] != '.') {
            int x = board[r][c] - '0';
            if (seen[x]) {
                cout << "NO\n";
                return 0;
            }
            seen[x] = 1;
        }
    }
    for (int br = 0; br < 3; br++) {
        for (int bc = 0; bc < 3; bc++) {
            fill(seen.begin(), seen.end(), 0);
            for (int r = br * 3; r < br * 3 + 3; r++) {
                for (int c = bc * 3; c < bc * 3 + 3; c++) if (board[r][c] != '.') {
                    int x = board[r][c] - '0';
                    if (seen[x]) {
                        cout << "NO\n";
                        return 0;
                    }
                    seen[x] = 1;
                }
            }
        }
    }
    cout << "YES\n";
    return 0;
}
