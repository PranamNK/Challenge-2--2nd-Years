#include <stdio.h>

// Checking if a number is prime
int is_prime(int n) {
    if (n <= 1) return 0;        // 0,1, negatives are not prime
    if (n == 2) return 1;        // 2 is prime
    if (n % 2 == 0) return 0;    // other even numbers are not prime

    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main(void) {
    FILE *fp;
    int x;
    int clue3 = 0;

    fp = fopen("inputs/states.txt", "r");
    if (fp == NULL) {
        perror("Error opening inputs/states.txt");
        return 1;
    }

    // Reading each integer from the file
    while (fscanf(fp, "%d", &x) == 1) {
        int state = 0; // S0 start

        if (is_prime(x)) {
            // Prime: direct transition to final state
            state = 3; 
        } else if (x % 2 == 0) {
            // Even (non-prime): move forward by one state
            state = 1; 
        } else {
            // Odd numbers: do not advance, stay in S0
            state = 0;  
        }

        if (state == 3) {
            clue3++;
        }
    }

    fclose(fp);

    // Printing clue 3 
    printf("The No OF Numbers that will be Terminated Is = %d\n", clue3);

    return 0;
}
