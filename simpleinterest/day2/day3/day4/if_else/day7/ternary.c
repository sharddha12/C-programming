#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    //ternary operator
    //exp1 ? exp2 : exp3
    (n%2==0)?printf("The number is even"):printf("The number is odd");
   
// if(n%2==0){
//     printf("The number is even");
// }
// else{
//     printf("The number is odd");
// }    





    return 0;
}