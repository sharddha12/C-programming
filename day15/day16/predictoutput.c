// rough 
// main(){
//     int x=4, y=3,z;
//     z = x---y;
//     printf("\n%d%d%d",x,y,z);

// }


// suru ma x ko value 4 hoo ani ani y lo vaulue 3 ho 
// Then the expression z = x---y is evaluated.
// ani x-- is a post-decrement operator, which means that the current value of x (which is 4) will be used in the expression before it is decremented.
// So, the expression becomes z = 4 - 3, which evaluates to z = 1. After this operation, the value of x is decremented by 1, so x becomes 3. The value of y remains unchanged at 3.
// at the end of x is 3, y is 3, and z is 1. The final output of the program will be:
// 3 3 1

#include<stdio.h>
int main(){
    int x=4, y=3,z;
    z = x---y;
    printf("\n%d %d %d",x,y,z);
    return 0;
}