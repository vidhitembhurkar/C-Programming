//............sum of the frist 10 numbers 

#include <stdio.h>

int main()
{  
    int num;
    int sum = 0;

    for(num=1;num<=10;num++){
        sum = sum + num;
        printf(" %d ",num);
    }
    printf("\n the sum is : %d \n",sum);
    return 0;
}