#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i=2; i*i<=n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

int main() {
    int arr[] = {2, 7, 10, 11, 13, 4, 5};
    int n = 7;

    int finalStateCount = 0;

    for (int i=0; i<n; i++) {
        int x = arr[i];
        int state = 0;

        if (x % 2 == 0 && !isPrime(x)) {
            state = 1;
        }
        else if (isPrime(x)) {
            state = 3; // direct jump
        }
        else {
            state = 0; // odd composite does nothing
        }

        if (state == 3)
            finalStateCount++;
    }

    printf("%d\n", finalStateCount);
    return 0;
}
