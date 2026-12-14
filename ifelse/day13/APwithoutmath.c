#include<stdio.h>
int man(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    //4 7 10 13 16 19......up to number of terms
    // we are going to use extra variables
    int a=4;
    for(int i=1; i<=n; i++){
        printf("%d\n",a);
        a=a+3;
    }
}