#include<stdio.h>
int main(){
    int cp; //cp -> cost price
    printf("Enter the cost price: ");
    scanf("%d",&cp);
    int sp; //sp -> selling price
    printf("Enter the selling price: ");
    scanf("%d",&sp);
    int amount;
    //determining if the seller has made profit or loss
    if(cp>sp){
        printf("Loss\n");
        amount = cp - sp;
        printf("The amount of loss is: %d",amount);
    }
    else if(sp>cp){
        printf("Profit\n");
        amount = sp - cp;
        printf("The amount of profit is: %d",amount);
    }
    else { //cp==sp
        printf("The seller has made neither profit nor loss.\nThe amount of profit is 0.");
    }
    return 0;
}