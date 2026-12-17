#include <stdio.h>
int main()
{
    int n, isPrime =1;
    printf("Enter a no.: ");
    scanf("%d", &n);

    if (n<=1){
        printf("n is not a prime no.");
    
    return 0;
    }

    for(int i=2; i*i<=n; i++){
        if(n%i==0){
            isPrime=0;
            break;
        }
    }

    if(isPrime==0){
        printf("n is not a prime no.");
    }
    else{
        printf("n is a prime no.");
    }


    return 0;
}