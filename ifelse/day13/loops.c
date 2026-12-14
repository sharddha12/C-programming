// Print the hello word "n" times. Taken 'n' as input from the user.

#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    for(int i=1; i<n; i++){
        printf("Hello World\n");
    }
    return 0;
}



// rough 
// for(int i=1; i<n; i++){
//         printf("Hello World\n");
//     }
//     step1:check condition
//     step2:go inside the loop
//     step3:Updattion.