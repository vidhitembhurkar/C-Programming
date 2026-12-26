/*conversion of distance*/
#include <stdio.h>

int main(){
    float km,m,cm,inch,ft;

    printf("Enter the distance in kilometers:");
    scanf("%f",&km);

    m = km * 1000;
    cm = m * 100;
    inch = cm /2.54;
    ft = inch /12;

    printf("distance in m: %f\n",m);
    printf("distance in cm: %f\n",cm);
    printf("distance in inch: %f\n",inch);
    printf("distance in ft: %f\n",ft);

    return 0;
}