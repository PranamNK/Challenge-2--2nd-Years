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
    fseek(f,0,SEEK_END); long len=ftell(f); rewind(f); if(len<0) len=0;
    char *buf=malloc((size_t)len+1); long n=fread(buf,1,(size_t)len,f); buf[n]=0; fclose(f);
    char *rev=malloc(n+1); for(long i=0;i<n;i++) rev[i]=buf[n-1-i]; rev[n]=0;
    char *filt=malloc(n+1); long fi=0; for(long i=0;i<n;i++) if((i+1)%3!=0) filt[fi++]=rev[i];
    for(long i=0;i<fi;i++) filt[i]=(char)((unsigned char)filt[i]+2);
    long clue2=0; for(long i=0;i<fi;i++) if(is_vowel(filt[i])) clue2++;
    printf("%ld\n",clue2);
    free(buf); free(rev); free(filt);
    return 0;
}
