// // WAP to print sum of digits of given number
// hints:modules operator
// 1+2+3+4+5 = 5+4+3+2+1
// sum = sum+last digit;
//  sum= n/10;


//  12345
//  =n%10;
//  sum = sum + last digit;


#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int sum = 0;
    while(n != 0){
        int lastdigit = n % 10;
        sum = sum + lastdigit;
        n = n / 10;
    }
    printf("Sum of digits: %d", sum);
    return 0;
}