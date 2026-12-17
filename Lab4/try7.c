#include <stdio.h>
int main()
{
    for(int i=1; i<=30 ; i++){
        if(i%3==0 && i%15!=0){
            printf("Fizz\n");
            continue;
        }
        if(i%5==0 && i%15!=0){
            printf("Buzz\n");
            continue;
        }
        if (i%15==0){
            printf("FizzBuzz\n");
            continue;
        }
        printf("%d\n",i);
}
   
    return 0;
}