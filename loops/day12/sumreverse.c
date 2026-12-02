// WAP to print the sum of given number and its reverse.

#include <stdio.h>

int main() {
    int n, original, reverse = 0, digit, sum;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    while (n > 0) {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    sum = original + reverse;

    printf("Reverse = %d\n", reverse);
    printf("Sum = %d\n", sum);

    return 0;
}
