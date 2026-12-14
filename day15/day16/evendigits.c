// Quuestion :WAP to print sum of all the even digits of a given number.
// n = 123456
// sum = 2+4 = 6 
// Hint :Use the same code,(if condition)
#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int sum=0;
    int LastDigit = n%10;
    while(n!=0){
        if(LastDigit%2==0){
            sum=sum+LastDigit;
        }
        n=n/10;
        LastDigit = n%10;
    }
    printf("The sum of even digits is: %d",sum);
    return 0;
}