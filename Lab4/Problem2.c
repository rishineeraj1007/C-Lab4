#include <stdio.h>
int main()
{
    int num;
    int power=1;
    int ones=0;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    while (power<= num/2){
        power = power*2;
    }

    printf("Binary representation: ");

    while (power >=1){
        if (num >=power){
            printf("1");
            num = num-power;
            ones++;
        }
        else{
            printf("0");
        }
        
        power=power/2;
    }

    printf("\nNumber of 1 bits: %d\n", ones);


return 0;
}