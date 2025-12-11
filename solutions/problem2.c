#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100]="soscchallenge";

    int len = strlen(str), count = 0, j, k = 3;

    for (int i = len - 1, j = 1; i >= 0; i--, j++) {
        if (j % 3 != 0) {  
            char c = str[i] + 2;
            if (c=='A'||c=='E'||c=='I'||c=='O'||c=='U'||
                c=='a'||c=='e'||c=='i'||c=='o'||c=='u') {
                count++;
            }
        }
    }

    printf("Vowel count = %d\n", count);
    return 0;
}
