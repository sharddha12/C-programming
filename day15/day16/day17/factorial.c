
#include <stdio.h>

int main() {

    int n;

    // Ask user to enter a number
    printf("Enter a number: ");
    scanf("%d", &n);

    // Initialize product
    int product = 1;

    // Calculate factorial using for loop
    for(int i = 1; i <= n; i++) {

        product = product * i;

    }

    // Print the result
    printf("The factorial is: %d\n", product);

    return 0;
}
