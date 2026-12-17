#include <stdio.h>
int main()
{
    int num, temp, digit;
    int digits=0, sum=0, reverse=0;

    printf("Enter a no.:");
    scanf("%d", &num);
    
    temp=num;
    
    if(num==0){
        digits=1;
    }

    while(temp !=0){
        digit=temp%10;
        digits++;
        sum = sum+digit;
        reverse= reverse*10 + digit;
        temp= temp/10;
    }

    printf("Digits: %d\n", digits);
    printf("Sum: %d\n", sum);
    printf("Reversed: %d\n", reverse);
    
return 0;
}