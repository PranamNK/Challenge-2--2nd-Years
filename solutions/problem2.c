#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char input[] = "soscchallenge";
    int L = strlen(input);

    char rev[100];
    for(int i=0;i<L;i++) rev[i]=input[L-1-i];
    rev[L]='\0';

    char cleaned[100];
    int idx=0;
    for(int i=0;i<L;i++)
        if((i+1)%3!=0) cleaned[idx++]=rev[i];
    cleaned[idx]='\0';

    for(int i=0;i<idx;i++) cleaned[i]=cleaned[i]+2;

    int vowels=0;
    for(int i=0;i<idx;i++){
        char c=tolower(cleaned[i]);
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u') vowels++;
    }

    printf("%d", vowels);
    return 0;
}
