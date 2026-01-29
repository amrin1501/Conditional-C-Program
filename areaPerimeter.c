#include<stdio.h>
int main(){
    int length;
    printf("Enter the value of length: ");
    scanf("%d",&length);
    int breadth;
    printf("Enter the value of breath: ");
    scanf("%d",&breadth);
    int area, perimeter;
    area = length * breadth;
    perimeter = 2 * (length + breadth);
    if(area>perimeter){
        printf("Area is greater than perimeter.");
    }
    else {
        printf("Perimeter is greater than area.");
    }
    return 0;
}