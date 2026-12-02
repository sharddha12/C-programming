//  Question :Take 3 positive integers input and print the greatest of them.

#include<stdio.h>
int main(){
    int a;
    int b;
    int c;
    printf("Enter 1st number: ");
    scanf("%d",&a);
    printf("Enter 2nd number: ");
    scanf("%d",&b);
    printf("Enter 3rd number: ");
    scanf("%d",&c);
    if(a>b && a>c){
        printf("%d is the greatest number",a);
    }
    else if(b>a && b>c){
        printf("%d is the greatest number",b);
    }
    else{
        printf("%d is the greatest number",c);
    }
    return 0;
}