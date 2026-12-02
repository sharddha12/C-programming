// qestion:if the ages of ram,shyam,and ajay are input through the keyboard,write a program to determine the youngest of three.

#include<stdio.h>
int main(){
    int ram,shyam,ajay;
    printf("Enter the age of ram: ");
    scanf("%d",&ram);
    printf("Enter the age of shyam: ");
    scanf("%d",&shyam);
    printf("Enter the age of ajay: ");
    scanf("%d",&ajay);
    if(ram<shyam && ram<ajay){
        printf("Ram is the youngest");
    }
    else if(shyam<ram && shyam<ajay){
        printf("Shyam is the youngest");
    }
    else{
        printf("Ajay is the youngest");
    }   
    return 0;
}
