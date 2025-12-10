#include <stdio.h>
#include <string.h>

int isVowel(char c) {
     return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
            c=='A'||c=='E'||c=='I'||c=='O'||c=='U');}

            int main() {
    char s[] = "soscchallenge";  
    int n = strlen(s);
    int count = 0;  
    for(int i = n-1, pos=1; i >=0; i--, pos++) {
       if(pos % 3 == 0) continue;
         char shifted = s[i] + 2;
         if(isVowel(shifted)) count++;
 }
     printf("Clue 2 = %d\n", count);
    return 0;
}
