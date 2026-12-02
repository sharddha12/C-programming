// print the sum of this series:1-2+-3-4+5-6+7-8


#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int sum = 0;
    for(int i=1;i<=n;i++){
        if(i%2==0){
            sum = sum - i;
        }
        else{
            sum = sum + i;
        }
    }
    printf("Sum of series: %d", sum);
    return 0;
}