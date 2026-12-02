// // Question:if cost price and seelling price of an item is input through the keyboard,write a program to determine whwether the seller has made profit or incurred loss.Also determine how much profit he made or loss he incurred.

// #include<stdio.h>
// int main(){
//     int cp;//data type of cost price
//     printf("Enter cost price: ");
//     scanf("%d",&cp);//cost price input
//     int sp;//data type of selling price
//     printf("Enter selling price: ");
//     scanf("%d",&sp);//selling price input
//     if(sp>cp){//if selling price is greater than cost price then profit
//         printf("Profit: %d",sp-cp);
//     }
//     else if(cp>sp){//if cost price is greater than selling price then loss
//         printf("Loss: %d",cp-sp);
//     }
//     return 0;
// }

#include<stdio.h>
int main(){
    int cp;
    printf("Enter cost price: ");
    scanf("%d",&cp);
    int sp;
    printf("Enter selling price: ");
    scanf("%d",&sp);
    if(sp>cp){
        printf("Profit: %d",sp-cp);
    }
    else if(cp>sp){
        printf("Loss: %d",cp-sp);
    }
    if(cp==sp){
        printf("No profit no loss");
    }
    return 0;
}