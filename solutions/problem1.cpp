#include <bits/stdc++.h>
using namespace std;


string toHex(int num) {
    if (num == 0) return "0";

    string hex = "";
    char digits[] = "0123456789ABCDEF";

    while (num > 0) {
        int rem = num % 16;
        hex = digits[rem] + hex;
        num /= 16;
    }

    return hex;
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        int n, m;
        cin >> n >> m;

        vector<string> grid(n);
        for (int i = 0; i < n; i++)
            cin >> grid[i];

        string directions;
        cin >> directions;

        
        for (int i = 0; i < n; i++) {
            if (directions[i] == 'L') {
                char first = grid[i][0];
                for (int j = 0; j < m - 1; j++)
                    grid[i][j] = grid[i][j + 1];
                grid[i][m - 1] = first;
            } else if (directions[i] == 'R') {
                char last = grid[i][m - 1];
                for (int j = m - 1; j > 0; j--)
                    grid[i][j] = grid[i][j - 1];
                grid[i][0] = last;
            }
        }

        
        int mid = n / 2;
        string central = grid[mid];

        int clue1 = 0;
        for (char c : central)
            clue1 += int(c);

        cout << "Original Clue 1: " << clue1 << "\n";

        
        string hexClue = toHex(clue1);
        cout << "Hexadecimal Clue 1: " << hexClue << "\n";
    }

    return 0;
}