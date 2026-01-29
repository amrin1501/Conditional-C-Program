#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    if(n%3==0){
        if(n%5==0){
            printf("The number is divisible by both 3 and 5.");
        }
        else{
            printf("The number is divisible by 3 but not by 5.");
        }
    }
    else{
        if(n%5==0){
            printf("The number is divisible by 5 but not by 3.");
        }
        else{
            printf("The number is not divisible by 5 and 3.");
        }   
    }
    return 0;
}