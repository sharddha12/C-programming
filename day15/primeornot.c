// WAP to check if a number is prime or not.

$include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int a = 0;
    for (int i =2; i<=n-1;i ++){
        if(n%i==0){
            a = 1;
            printf("the given number is composite\n");
            break;
        }
    }
    if(a == 0){
        printf("the given number is prime\n");
        esle{
            printf("the given number is composite\n");
        }
    }
    return 0;
}


// break statment la dheraichoti print huni lai yekchoti print garna 
// garaucha 