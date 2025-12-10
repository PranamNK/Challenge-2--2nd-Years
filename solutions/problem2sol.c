# include<stdio.h>
# include <string.h>
 

int isVowel(char c){
if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u' ||
   c=='A' || c=='E' || c=='I' || c=='O' || c=='U'){
    return 1;
   }
   return 0;
}
int main(){
    char s[]="soscchallenge";
    int n=strlen(s);

    char rev[100];
    for(int i=0;i<n;i++){
        rev[i]=s[n-1-i];
    }
    rev[n]='\0';

    char remove[100];
    int k=0;
    for(int i=0;i<n;i++){
        if((i+1)%3!=0){
            remove[k]=rev[i];
            k++;
        }
    }
    remove[k]='\0';
    for(int i=0;i<k;i++){
       remove[i]=remove[i]+2;
    }
    int count=0;
    for(int i=0;i<k;i++){
        if(isVowel(remove[i])){
            count++;

        }
    }
    printf("The final count(clue) of vowels is:%d\n",count);
    return 0;
}