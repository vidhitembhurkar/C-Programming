#include <stdio.h>

int main()
{

    int a;
    
    printf("enter your age :");
    scanf("%d", &a);

    if(a >= 18){
        printf("you are eligible to vote\n");
    }
    else{
        printf("you are not eligible");
    }
    return 0;
 }