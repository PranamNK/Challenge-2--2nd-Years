#include <stdio.h>

int is_prime(int n){
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int data[] = {2,7,10,11,13,4,5};
    int size = 7, count = 0;

    for (int i = 0; i < size; i++) {
        int state = 1;

        if (is_prime(data[i])) {
            state = 4;
        } else if (data[i] % 2 == 0) {
            state = 4;
        } else {
            state = 1;
        }

        printf("%d -> final state: %d\n", data[i], state);
        if (state == 4) count++;
    }

    printf("Total reaching final state: %d\n", count);
}
