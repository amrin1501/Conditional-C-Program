#include<stdio.h>
int main(){
    int n;
    printf("Enter the value: ");
    scanf("%d",&n);
    if(n%3==0 || n%7==0) {
        printf("Yes! the number is divisible by 3 or 7.");
    }
    else {
        printf("No! the number is not divisible by 3 or 7.");
    }
    return 0;
}