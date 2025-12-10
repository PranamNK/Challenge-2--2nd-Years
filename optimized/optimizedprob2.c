#include <stdio.h>
#include <string.h>

#define MAX 50

int main(void) {
    FILE *fp;
    char s[MAX];
    int len, i;
    int vowels = 0;

    // 1) Open file
    fp = fopen("inputs/input2.txt", "r");
    if (fp == NULL) {
        perror("Error opening inputs/input2.txt");
        return 1;
    }

    // 2) Read string
    if (fgets(s, MAX, fp) == NULL) {
        fclose(fp);
        printf("0\n");
        return 0;
    }
    fclose(fp);

    // Remove newline
    len = (int)strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
        len--;
    }

    // Reverse in place
    for (i = 0; i < len / 2; i++) {
        char tmp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = tmp;
    }

    // Single pass: skip every 3rd char, apply +2, count vowels
    for (i = 0; i < len; i++) {
        int pos = i + 1; // 1-based position

        // Skip every 3rd character
        if (pos % 3 == 0) {
            continue;
        }

        char shifted = s[i] + 2;

        if (shifted == 'a' || shifted == 'e' || shifted == 'i' ||
            shifted == 'o' || shifted == 'u' ||
            shifted == 'A' || shifted == 'E' || shifted == 'I' ||
            shifted == 'O' || shifted == 'U') {
            vowels++;
        }
    }

    //Print Clue 2 
    printf("The Total No of Vowels are :%d\n", vowels);

    return 0;
}
