/// Sum all the even Numbers from 0 to N
#include <stdio.h>

int main() {
    long long int N, sum = 0, B = 0;
    printf("Enter N: ");
    if (scanf("%lld", &N) != 1) {
        printf("error not a number\n");
    } else {
        while (B < N) {
            B += 1;
            if (B % 2 == 0) {
                sum += B;
            }
        }
        printf("Sum = %lld\n", sum);
    }

    return 0;
}
