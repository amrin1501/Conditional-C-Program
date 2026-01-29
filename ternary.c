#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    // if(n%2==0) printf("Even");
    // else printf("Odd");
    //Using Ternary
    //exp1 ? exp 2 : exp 3
    (n%2==0) ? printf("Even") : printf("Odd");
    return 0;
}