// display this Ap  4,7,10,13,16... upto 'n' terms.
#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of terms: ");
    scanf("%d",&n);
    for(int i=4; i<=3*n; i=i+3){
        printf("%d\n",4+(i-1)*3);
    }
    return 0;
}



// rough:
// a =4
// d=3
// an = a + (n-1)d
// 4+(n-1)*3)
// 3n+1 