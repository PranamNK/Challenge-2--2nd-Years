#include <stdio.h>
#include <string.h>

int main() {
    char grid[5][6] = {"ABCDE","FGHIJ","KLMNO","PQRST","UVWXY"};
    char directions[5] = {'R','L','R','L','R'};

    for(int r=0; r<5; r++){
        int len = strlen(grid[r]);
        if(directions[r]=='R'){
            char last = grid[r][len-1];
            for(int i=len-1;i>0;i--) grid[r][i]=grid[r][i-1];
            grid[r][0]=last;
        } else {
            char first = grid[r][0];
            for(int i=0;i<len-1;i++) grid[r][i]=grid[r][i+1];
            grid[r][len-1]=first;
        }
    }

    int sum=0;
    for(int i=0;i<strlen(grid[2]);i++) sum += grid[2][i];

    printf("%d", sum);
    return 0;
}
