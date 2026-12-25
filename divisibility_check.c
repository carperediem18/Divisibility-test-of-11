#include <stdio.h>
#include <stdlib.h>

int main(){

    int a;

    /*Accepting user input*/
    printf("Enter the integer: ");
    scanf("%d",&a);

    if(a % 11 == 0){
        printf("%d is divisible by 11",a);
    }
    else{
        printf("%d is not divisible by 11",a);
    }
    
    return 0;
} 