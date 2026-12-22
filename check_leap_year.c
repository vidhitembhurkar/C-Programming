#include <stdio.h>

int main()
{
  
    int year;
    
    printf("Enter year: ");
    scanf("%d", &year);

    if(year % 4 == 0){
        printf("This year is leap year : %d",year);
    }
    else{
        printf("This year is not an leap year : %d",year);
    }
    return 0;
}