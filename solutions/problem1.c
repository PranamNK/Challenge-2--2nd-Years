#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ROWS 30
#define MAX_COLS 30

int main(void) {
    FILE *fg;
    FILE *fd;
    char grid[MAX_ROWS][MAX_COLS + 1];  // +1 for '\0'
    char dirs[MAX_ROWS];
    int row_count = 0;
    int i, j;

    //this will open grid text dayum
    fg = fopen("inputs/grid.txt", "r");
    if (fg == NULL) {
        perror("Error opening inputs/grid.txt");
        return 1;
    }

    //here it will read all rows from grid.txt file
    while (row_count < MAX_ROWS && fgets(grid[row_count], MAX_COLS + 1, fg) != NULL) {
        // Remove newline at the end, if any of that shit is present
        size_t len = strlen(grid[row_count]);
        if (len > 0 && grid[row_count][len - 1] == '\n') {
            grid[row_count][len - 1] = '\0';
        }
        row_count++;
    }
    fclose(fg);

    if (row_count == 0) {
        // if no rows in grid are there
        printf("there are no rows present boii");
        printf("0\n");
        return 0;
    }

    //this will open the directions.txt file
    fd = fopen("inputs/directions.txt", "r");
    if (fd == NULL) {
        perror("Error opening inputs/directions.txt");
        return 1;
    }

    //reading one direction per row (L or R)
    for (i = 0; i < row_count; i++) {
        if (fscanf(fd, " %c", &dirs[i]) != 1) { // " %c" skips any whitespace/newlines
            fprintf(stderr, "Not enough directions for all rows.\n");
            fclose(fd);
            return 1;
        }
    }
    fclose(fd);

    // Rotating each row according to its direction
    for (i = 0; i < row_count; i++) {
        int len = (int)strlen(grid[i]);
        if (len == 0) continue; // Empty row, skip

        if (dirs[i] == 'L' || dirs[i] == 'l') {
            // Left rotate by 1: ABCDE -> BCDEA
            char first = grid[i][0];
            for (j = 0; j < len - 1; j++) {
                grid[i][j] = grid[i][j + 1];
            }
            grid[i][len - 1] = first;

        } else if (dirs[i] == 'R' || dirs[i] == 'r') {
            // Right rotate by 1: ABCDE -> EABCD
            char last = grid[i][len - 1];
            for (j = len - 1; j > 0; j--) {
                grid[i][j] = grid[i][j - 1];
            }
            grid[i][0] = last;
        }
        
    
    }

    // Finding  the middle row
    int mid_index = row_count / 2;
    char *middle_row = grid[mid_index];

    
    
    // printing the middle row 
    printf("\nMiddle row characters and ASCII values:\n");
    long sum = 0;
    for (i = 0; middle_row[i] != '\0'; i++) {
    printf("%c -> %d\n", middle_row[i], (int)middle_row[i]);
    sum += (int)middle_row[i];
    }

    printf("ASCII sum = %ld\n", sum);
    printf("ASCII sum in HEX = %lx\n", sum);
    printf("--------------------------------\n");


    return 0;
}
