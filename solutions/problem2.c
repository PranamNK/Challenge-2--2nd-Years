#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isVowel(char c) {
    c = tolower(c);
    return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');
}

int main() {
    char s[200] = "soscchallenge";
    char rev[200], temp[200];
    int len = strlen(s);

    // Reverse
    for (int i=0; i<len; i++)
        rev[i] = s[len - 1 - i];
    rev[len] = '\0';

    // Remove every 3rd char
    int idx = 0;
    for (int i=0; i<len; i++)
        if ((i+1) % 3 != 0)
            temp[idx++] = rev[i];
    temp[idx] = '\0';

    // Shift +2
    for (int i=0; i<idx; i++)
        temp[i] = temp[i] + 2;

    // Count vowels
    int count = 0;
    for (int i=0; i<idx; i++)
        if (isVowel(temp[i]))
            count++;

    printf("%d\n", count);
    return 0;
}
