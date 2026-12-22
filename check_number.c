#include <stdio.h>

int main()
{

    int num;

    printf("enter the number :");
    scanf("%d",&num);
     
    if(num > 0){
        printf("this number is poaitive : %d\n",num);
    }
    else if(num < 0){
        printf("this number is negitive : %d\n ",num);        

    }
    else{
        printf("this number is zero : %d",num);
    }
    return 0;
}