#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

static FILE *open_paths_r(const char *p1,const char *p2,const char *p3){
    FILE *f=fopen(p1,"rb"); if(f) return f;
    f=fopen(p2,"rb"); if(f) return f;
    return fopen(p3,"rb");
}
static int is_vowel(char c){ c=tolower((unsigned char)c); return c=='a'||c=='e'||c=='i'||c=='o'||c=='u'; }

int main(){
    FILE *f=open_paths_r("inputs/input2.txt","Challenge-2--2nd-Years-main/inputs/input2.txt","C:/Users/shrey/OneDrive/Documents/Challenge-2--2nd-Years-main/Challenge-2--2nd-Years-main/inputs/input2.txt");
    if(!f) return 1;
    char line[4096];
    size_t cap = 8192, len = 0;
    char *buf = malloc(cap);
    while (fgets(line, sizeof(line), f)) {
        size_t L = strcspn(line, "\r\n");
        if (len + L >= cap) { cap *= 2; buf = realloc(buf, cap); }
        memcpy(buf + len, line, L);
        len += L;
    }
    fclose(f);
    buf[len] = '\0';

    char *rev = malloc(len + 1);
    for (size_t i = 0; i < len; ++i) rev[i] = buf[len - 1 - i];
    rev[len] = '\0';

    char *filt = malloc(len + 1);
    size_t fi = 0;
    for (size_t i = 0; i < len; ++i) if ((i + 1) % 3 != 0) filt[fi++] = rev[i];
    for (size_t i = 0; i < fi; ++i) filt[i] = (char)((unsigned char)filt[i] + 2);

    long clue2 = 0;
    for (size_t i = 0; i < fi; ++i) if (is_vowel(filt[i])) clue2++;

    printf("%ld\n", clue2);

    free(buf); free(rev); free(filt);
    return 0;
}
