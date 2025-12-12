#include <stdio.h>
#include <stdlib.h>
#include <math.h>

static FILE *open_paths(const char *p1,const char *p2,const char *p3){
    FILE *f=fopen(p1,"r"); if(f) return f;
    f=fopen(p2,"r"); if(f) return f;
    return fopen(p3,"r");
}
static int is_prime(long x){ if(x<=1) return 0; if(x<=3) return 1; if(x%2==0) return 0; for(long i=3;i*i<=x;i+=2) if(x%i==0) return 0; return 1; }

int main(){
    FILE *f=open_paths("inputs/states.txt","Challenge-2--2nd-Years-main/inputs/states.txt","C:/Users/shrey/OneDrive/Documents/Challenge-2--2nd-Years-main/Challenge-2--2nd-Years-main/inputs/states.txt");
    if(!f) return 1;
    long v,clue3=0;
    while(fscanf(f,"%ld",&v)==1) if(is_prime(v)||v%2==0) clue3++;
    fclose(f);
    printf("%ld\n",clue3);
    return 0;
}
