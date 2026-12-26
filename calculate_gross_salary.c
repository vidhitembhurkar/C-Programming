/*calculate Ramesh's gross salsry*/
#include <stdio.h>

int main(){
    float bs,da,hra,grpay;

    printf("\nEnter basic salary of Ramesh: ");
    scanf("%f",&bs);

    da = 0.4 * bs;
    hra = 0.2 * bs;
    grpay = bs + da + hra;

    printf("basic salary of ramesh:%f\n",bs);
    printf("Dearness allowance:%f\n",da);
    printf("house rent allowance:%f\n",hra);
    printf("gross pay of ramesh is: %f\n",grpay);
    return 0;
}