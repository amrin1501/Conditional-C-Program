#include<stdio.h>
int main(){
    int n;
    printf("Enter the value: ");
    scanf("%d",&n);
    if(n>99 && n<1000) 
    {
        printf("It is a three digits number.");
    }
    else {
        printf("It's not a three digits number.");
    }
    return 0;
}