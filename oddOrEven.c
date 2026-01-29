#include<stdio.h>
int main(){
    int n;
    printf("Enter the value: ");
    scanf("%d",&n);
    if(n%2==0) printf("Even number.");
    else printf("Odd number.");
    return 0;
}