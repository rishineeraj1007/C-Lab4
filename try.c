#include <stdio.h>

int main(){

    int n;
    scanf ("%d", &n);
    int temp = n;
    int sum = 0;
    int digit=0;


    while(temp!=1){  
        while (temp!=0){
            digit=temp%10;
            sum = sum + digit*digit;
            temp=temp/10;        
        }
        temp = sum;
        sum=0;

        if (temp==4){
            printf("No");
            return 0;
        }
    }

    if(temp==1){
        printf("Yes");
        return 1;
    }

}
