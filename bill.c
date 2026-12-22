#include <stdio.h>

int main()
{

    int u;
    int b;
    
    printf("enter units :");
    scanf("%d", &u);

    if(u <= 100){
        b = u * 5;
    }
    else if(u <= 200){
        b = u * 7;
    }
    else{
        b = u * 10;
    }
    printf("total electricity bill is : %d",b);
    return 0;
}