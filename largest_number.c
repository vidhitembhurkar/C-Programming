#include <stdio.h>
int main()
{
    int a,b,c;

    printf("enter the number :");
    scanf("%d%d%d",&a,&b,&c);

    if(a>b){
        printf("the greater number is :%d\n",a);
    }
    else if(b>c){
        printf("the greater number is:%d\n",b);
    }
    else{
        printf("the greater number is:%d\n",c);
    }
    return 0;
}