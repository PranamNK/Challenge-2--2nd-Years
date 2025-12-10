#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_LEN 50

int main(void) {
    FILE *fp;
    char s[MAX_LEN];
    char step2[MAX_LEN];
    char step3[MAX_LEN];
    int len, i, j;

    // Open input2.txt
    fp = fopen("inputs/input2.txt", "r");
    if (fp == NULL) {
        perror("Error opening inputs/input2.txt");
        return 1;
    }

    // Read the first line as the string
    if (fgets(s, sizeof(s), fp) == NULL) {
        // If file is empty
        fclose(fp);
        printf("0\n");
        return 0;
    }
    fclose(fp);

    // Removing newline at end, if present
    len = (int)strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
        len--;
    }

    //  Reversing the string
   for (i = 0; i < len / 2; i++) {
        char temp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = temp;
    }

    // Removing every 3rd character (1-based index)
    // Keep positions where (index+1) % 3 != 0
    j = 0;  
    for (i = 0; i < len; i++) {
        int pos = i + 1;  // 1-based
        if (pos % 3 != 0) {
            step2[j] = s[i];
            j++;
        }
        
    }
    step2[j] = '\0';

    // 5) Applying +2 to ASCII of each character
    for (i = 0; step2[i] != '\0'; i++) {
        step3[i] = (char)(step2[i] + 2);
    }
    step3[i] = '\0';

    // Counting vowels  (a,e,i,o,u)
    int vowel_count = 0;
    for (i = 0; step3[i] != '\0'; i++) {
        char c = step3[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            vowel_count++;
        }
    }

    // 7) Print Clue 2
    printf("The Total NUmber of Vowels are : %d\n", vowel_count);

    return 0;
}
