/*calculate the temperature centigrade degrees into fahrenheit */
#include <stdio.h> 

int main(){

    float fahrenheit, celsius;

    printf("Enter the temperature in celsius: ");
    scanf("%f",&celsius);

    fahrenheit =(celsius * 9.0/5.0) + 32;
    printf("%.2f celsius = %.2f fahrenheit",celsius,fahrenheit);

    return 0;
}