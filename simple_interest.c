/*Calculation of simple interest*/

#include <stdio.h>

int main(){
    int p,n;               /*p-principal,n-number of year*/
    float r,si;           /*r-rate of interest,si- simple interest*/

    printf("Enter value of p,n,r :");
    scanf("%d %d %f",&p,&n,&r);           /*user input*/

    si=p*n*r/100;   /*formula*/
    printf("the simple interest are : %f\n",si);
    return 0;
}