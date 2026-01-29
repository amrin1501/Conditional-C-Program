#include<stdio.h>
int main(){
    int a;
    printf("Enter the value of side a: ");
    scanf("%d",&a);
    int b;
    printf("Enter the value of side b: ");
    scanf("%d",&b);
    int c;
    printf("Enter the value of side c: ");
    scanf("%d",&c);
    //check if these sides can form a triangle
    if((a+b>c) && (a+c>b) && (b+c>a)){
        printf("Yes! these sides can form a triangle.");
    }
    else{
        printf("No! these sides can't form a triangle.");
    }
    return 0;
}