#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

static FILE *open_paths(const char *p1,const char *p2,const char *p3){
    FILE *f=fopen(p1,"r"); if(f) return f;
    f=fopen(p2,"r"); if(f) return f;
    return fopen(p3,"r");
}
static void rotate_left(char *s,int len,int k){ if(len<=0) return; k=((k%len)+len)%len; if(!k) return; char *t=malloc(len); for(int i=0;i<len;i++) t[i]=s[(i+k)%len]; memcpy(s,t,len); free(t); }
static void rotate_right(char *s,int len,int k){ if(len<=0) return; k=((k%len)+len)%len; rotate_left(s,len,len-k); }

int main(){
    FILE *fg=open_paths("inputs/grid.txt","Challenge-2--2nd-Years-main/inputs/grid.txt","C:/Users/shrey/OneDrive/Documents/Challenge-2--2nd-Years-main/Challenge-2--2nd-Years-main/inputs/grid.txt");
    FILE *fd=open_paths("inputs/directions.txt","Challenge-2--2nd-Years-main/inputs/directions.txt","C:/Users/shrey/OneDrive/Documents/Challenge-2--2nd-Years-main/Challenge-2--2nd-Years-main/inputs/directions.txt");
    if(!fg) return 1;
    size_t cap=64,rows=0; char **grid=malloc(cap*sizeof(char*)); char line[2048];
    while(fgets(line,sizeof(line),fg)){ size_t L=strcspn(line,"\r\n"); line[L]=0; if(rows==cap){ cap*=2; grid=realloc(grid,cap*sizeof(char*)); } grid[rows]=malloc(L+1); memcpy(grid[rows],line,L+1); rows++; }
    fclose(fg);
    size_t dcap=0,dcount=0; char **dirs=NULL;
    if(fd){ dcap=32; dirs=malloc(dcap*sizeof(char*)); while(fgets(line,sizeof(line),fd)){ size_t L=strcspn(line,"\r\n"); line[L]=0; if(dcount==dcap){ dcap*=2; dirs=realloc(dirs,dcap*sizeof(char*)); } dirs[dcount]=malloc(L+1); memcpy(dirs[dcount],line,L+1); dcount++; } fclose(fd); }
    for(size_t i=0;i<rows;i++){ char *d=(i<dcount)?dirs[i]:NULL; if(!d) continue; char tmp[512]; strncpy(tmp,d,511); tmp[511]=0; char *tok=strtok(tmp," \t"); char *kstr=strtok(NULL," \t"); int k=kstr?atoi(kstr):0; if(tok && (!strcasecmp(tok,"LEFT")||!strcasecmp(tok,"L"))) rotate_left(grid[i],(int)strlen(grid[i]),k); else if(tok && (!strcasecmp(tok,"RIGHT")||!strcasecmp(tok,"R")||!strcasecmp(tok,"ROT"))) rotate_right(grid[i],(int)strlen(grid[i]),k); else if(tok){ int allnum=1; for(char *c=tok;*c;c++) if(!isdigit((unsigned char)*c) && *c!='-') allnum=0; if(allnum) rotate_right(grid[i],(int)strlen(grid[i]),atoi(tok)); } }
    long clue1=0; if(rows>0){ size_t mid=(rows-1)/2; for(size_t j=0;j<strlen(grid[mid]);j++) clue1+=(unsigned char)grid[mid][j]; }
    printf("%ld\n",clue1);
    for(size_t i=0;i<rows;i++) free(grid[i]); free(grid);
    if(dirs){ for(size_t i=0;i<dcount;i++) free(dirs[i]); free(dirs); }
    return 0;
}
