#include <stdio.h>
int main()
{
    int num;
    int dig=0;
    printf("Enter no.: ");
    scanf("%d", &num);
    int temp=num;
    int t=num;
    while(temp!=0){
        temp=temp/10;
        dig++;
    }

    printf("Digits: %d\n ", dig);

return 0;
}