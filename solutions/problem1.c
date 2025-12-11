#include <stdio.h>
#include <string.h>

void reverse_row(char *row) {
    int len = strlen(row);
    for (int i = 0; i < len / 2; i++) {
        char temp = row[i];
        row[i] = row[len - 1 - i];
        row[len - 1 - i] = temp;
    }
}

int main() {
    int sum=0;
    char grid[5][6] = {"ABCDE", "FGHIJ", "KLMNO", "PQRST", "UVWXY"};

    for (int i = 0; i < 5; i++) {
        reverse_row(grid[i]);
    }

    printf("Reversed Grid:\n");
    for (int i = 0; i < 5; i++) {
        printf("%s\n", grid[i]);
    }
     
    for (int i = 0; i < strlen(grid[5/2]); i++) {
    sum = sum + (int)grid[5/2][i];
    }
    printf("Sum of character in the middle row is %d",sum);
    return 0;
}
