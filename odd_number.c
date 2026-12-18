#include <stdio.h>

//..........odd number
int main()
{
    int p;

    for(p=1; p<=20;p++){
        if(p % 2 != 0){
            printf("%d ",p);
        }
    }
    return 0;
}

