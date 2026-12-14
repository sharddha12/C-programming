#include<stdio.h>
int main(){
    int n;
    printf("enter a number of rows:");
    scanf("%d,&n");
    int m;
    printf("enter a number of columns:");
    scanf("%d,&m");
    //******* */ up to n no of stars
    for(int i =1; i<=n; i++){//outer loop no of lines
        for(int i=1; i<=m; i++){//inner loop no of starts in each line
            print("*");

        }
        printf("\n");// har line k bad yek enter marni ki liya

    }
}