#include<stdio.h>
int main(){
    int n;
    printf("Enter the value: ");
    scanf("%d",&n);
    if(n%5==0) printf("Yes! the number is divisible by 5.");
    else printf("No! the number is not divisible by 5.");
    return 0;
}