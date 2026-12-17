#include <stdio.h>
int main()
{
    int pin=2014;
    int num;
    int attempts=0;

    do{
        printf("Enter PIN: ");
        scanf("%d", &num);
        attempts++;
        if (num==pin){
            printf("Access granted!\n");
        }
        else {
            printf("Incorrect. Try again.\n");
        }
    }while (pin!=num && attempts<3);

    if (num != pin) {
    printf("Account locked. Too many failed attempts.\n");
}

return 0;
}