#include <stdio.h>

int main() {
    char name[100];
  
    printf("enter your name: ");
    scanf("%99[^\n]", name);  
    printf("your name are: %s", name);
    return 0;
}