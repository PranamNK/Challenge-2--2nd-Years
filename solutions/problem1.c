#include <stdio.h>
#include <string.h>

int main() {
    char grid[5][10] = {
        "ABCDE",
        "FGHIJ",
        "KLMNO",
        "PQRST",
        "UVWXY"
    };

    char directions[] = "RLRLR";

    int rows = 5;
    int cols = 5;

    // Apply rotations row-wise
    for (int i = 0; i < rows; i++) {
        char dir = directions[i];

        if (dir == 'R') {
            char last = grid[i][cols - 1];
            for (int j = cols - 1; j > 0; j--)
                grid[i][j] = grid[i][j - 1];
            grid[i][0] = last;
        }

        if (dir == 'L') {
            char first = grid[i][0];
            for (int j = 0; j < cols - 1; j++)
                grid[i][j] = grid[i][j + 1];
            grid[i][cols - 1] = first;
        }
    }

    // middle row index = floor(5/2) = 2
    int mid = rows / 2;
    int sum = 0;

    for (int i = 0; i < cols; i++)
        sum += grid[mid][i];

    printf("%d\n", sum);
    return 0;
}
