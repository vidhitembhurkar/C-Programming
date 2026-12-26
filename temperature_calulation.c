/*calculate the temperature fahrenheit into centigrade degrees */
#include <stdio.h> 

int main(){

    float fahrenheit, celsius;

    printf("Enter the temperature in fahrenheit: ");
    scanf("%f",&fahrenheit);

    celsius =(fahrenheit - 32.0)* 5.0/9.0;
    printf("%.2f fahrenheit = %.2f celsius",fahrenheit,celsius);

    return 0;
}