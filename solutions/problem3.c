#include <stdio.h>

int is_prime(int x){
    if(x<=1) return 0;
    if(x==2) return 1;
    if(x%2==0) return 0;
    for(int i=3;i*i<=x;i+=2)
        if(x%i==0) return 0;
    return 1;
}

int main() {
    int arr[] = {2,7,10,11,13,4,5};
    int n=7;

    int count=0;
    for(int i=0;i<n;i++){
        int x=arr[i];
        if(is_prime(x)) count++;
        else if(x%2==0) count++;
    }

    printf("%d", count);
    return 0;
}
