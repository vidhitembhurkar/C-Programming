/*calculate the area and perimeter of rectangle,the area and circumference of the circle*/
#include <stdio.h>

int main(){
    float length,width,radius;
    float rect_area,rect_peri;
    float cir_area,cir_circum;
    const float pi = 3.1416;

    printf("Enter the value of length and width :");
    scanf("%f%f",&length,&width);

    printf("Enter the value of radius:");
    scanf("%f",&radius);

    rect_area = length * width;
    rect_peri = 2 * (length + width);
    printf("\n........rectangle.........\n");
    printf("the area of rectangle is: %.2f\n",rect_area);
    printf("the perimeter of rectangle is: %.2f\n",rect_peri);

    cir_area = pi * radius * radius;
    cir_circum = 2 * pi * radius;
    printf("\n.........circle..........\n");
    printf("the area of circle is: %.2f\n",cir_area);
    printf("the circumference of circle is: %.2f\n",cir_circum);
    
    return 0;
}