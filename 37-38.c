#include <stdio.h>

int isPrime(int num) {
 
    for (int i = 2; i < num; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

void displayPrimes(int start, int end) {
    for (int i = start; i <= end; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
}

int main() {
    int start, end;
    scanf("%d %d", &start, &end);
    displayPrimes(start, end);
    return 0;
}