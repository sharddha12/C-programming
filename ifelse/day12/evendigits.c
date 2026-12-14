// WAP to print sum of all the even digits of even number.
#include<stdio.h>
int main(){
    int n;
    printf("Enter an even number: ");
    scanf("%d",&n);
    int sum = 0;
    while(n != 0){
        int lastdigit = n % 10;
        if(lastdigit % 2 == 0){
            sum = sum + lastdigit;
        }
        n = n / 10;
    }
    printf("Sum of even digits: %d", sum);
    return 0;
}