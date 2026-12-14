// WAP to print sum of digits of a given number.

// n =12345
// sum = 1+2+3+4+5=15
// hint
// % operator and / operator 
// 1+2+3+4+5  = 5+4+3+2+1
// sum = 0
// 12345%`10=5


// sum = sum +last digit
// n = n/10

// n = 12345
// ld=n%10;
// sum=sum+ld;


#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int sum=0;
    int LastDigit = n%10;
    while(n!=0){
        sum=sum+LastDigit;
        n=n/10;
        
    }
    printf("The sum of digits is: %d",sum);
    return 0;
}