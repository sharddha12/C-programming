// WAP to count digits of a given number.
// n = 19325

// Hint:n/operator
// 19325/10=1932
// int count = 0;
// 19325/10= 1932
// n= n/10
// count++;
// condition = n!=0 or n>0


#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int count = 0;
    while(n!=0){
        n=n/10;
        count++;
    }
    printf("Total digits : %d",count);
}