
//find maximum between two numbers

#include <stdio.h>
int main() 
{
   int c , b;

 printf("enter the number : ");
 scanf("%d%d", &c, &b);
 
   if(c > b){
     printf("C is maximum number : %d \n", c);
 }
   else{
     printf("B is maximum number : %d \n",b);
 }

 return 0;
}