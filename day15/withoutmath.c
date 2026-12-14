// //100 97 94 
// int a = 100;
// for(int i=1; a>0; i++){
//     printf("%d\n",a);
//     a = a - 3;
// }
// return 0;


// HW: Display this Gp -100,50,25,......upto 'n' terms

#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int a=100;
    for(int i=1; i<=n; i++){
        printf("%d\n",a);
        a=a/2;
    }
    return 0;
}