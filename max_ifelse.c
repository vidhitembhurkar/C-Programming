//find maximum between three numbers

#include <stdio.h>
int main()
{
    int p, q, r;

    printf("enter the number : ");
    scanf("%d%d%d", &p, &q, &r);

    if(p > q){
        printf("maximum number is p : %d \n", p);
    }

    else if(q > r){
        printf("maximum number is q : %d \n", q);
    }

    else{
        printf("maximum number is r : %d \n", r);
    }
    return 0;
}