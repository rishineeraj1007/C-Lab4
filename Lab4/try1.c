#include <stdio.h>
int main()
{
    int age;
    do{
        printf("Enter age:");
        scanf("%d\n", &age);
    }
    while (age<=0);
    return 0;
