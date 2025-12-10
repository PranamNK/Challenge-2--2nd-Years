#include<stdio.h>
#include<string.h>
#define rows 5
#define cols 6
// This rotate function is used to rotate the row to left.
void rotateleft(char row[]){
    char first=row[0];
    for(int i=0;row[i+1]!='\0';i++){
        row[i]=row[i+1];
    }
    row[strlen(row)-1]=first;
}
// This rotate function is used to rotate the row to right.
void rotateright(char row[]){
    int len=strlen(row);
    char last=row[len-1];
    for (int i=len-1;i>0;i--){
        row[i]=row[i-1];
    }
    row[0]=last;
}

 int main(){
    char direction[]="RLRLR";
    char grid[rows][cols]={"ABCDE","FGHIJ","KLMNO","PQRST","UVWXY"};
    printf("The initial grid is:\n");
    for(int i=0;i<rows;i++){
        printf("%s\n",grid[i]);
    }
   for (int i=0;i<rows;i++){
    if(direction[i]=='L'){
        rotateleft(grid[i]);
        printf("Rotated Left\n");

    }else if(direction[i]=='R'){
        rotateright(grid[i]);
        printf("Rotated Right\n");
    }else {
        printf("Not roted\n");
        return 1;
    }
   }
   printf("The final grid is:\n");
   for(int i=0;i<rows;i++){
    printf("%s\n",grid[i]);
    } 
    int centerindex=rows/2;
    char* centerrow=grid[centerindex];
    printf("The center row is:%s\n",centerrow);

    int clue1=0;
    for(int i=0;centerrow[i]!='\0';i++){
        clue1=clue1+(int)centerrow[i];
    }
    printf("Clue 1=%d\n",clue1);
    return 0;
 }