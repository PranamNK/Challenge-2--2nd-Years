#include <bits/stdc++.h>
using namespace std;

int main() {
    int T; 
    cin >> T;      

    while (T--) {
        int n, m;   // rows and columns
        cin >> n >> m;

        vector<string> grid(n);
        for (int i = 0; i < n; i++) {
            cin >> grid[i];   // input each row
        }

        string directions;
        cin >> directions;    // e.g. "RLLRL" length = n

        // ---- Apply row-wise rotations ----
        for (int i = 0; i < n; i++) {
            if (directions[i] == 'L') {
                // Left rotation by 1
                char first = grid[i][0];
                for (int j = 0; j < m - 1; j++)
                    grid[i][j] = grid[i][j + 1];
                grid[i][m - 1] = first;
            }
            else if (directions[i] == 'R') {
                // Right rotation by 1
                char last = grid[i][m - 1];
                for (int j = m - 1; j > 0; j--)
                    grid[i][j] = grid[i][j - 1];
                grid[i][0] = last;
            }
        }
        int mid = n / 2;              
        string central = grid[mid];

        long long clue1 = 0;
        for (char c : central)
            clue1 += int(c);

        cout << clue1 << endl;
    }

    return 0;
}
