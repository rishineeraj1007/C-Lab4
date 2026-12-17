#include <stdio.h>

int happyNumber(int n);
int primeNumber(int n);


int main(){
    int l,r;
    printf("--- Happy Prime Analyzer ---\n\n");

    do{

    printf("Enter range [L R] (0 0 to exit): ");
    scanf("%d%d", &l, &r);
    printf("Analyzing range [%d %d]...\n", l, r);
    int count =0;
    if(l==0 && r==0){
        printf("Shutting down...\n");
        return 0;
    }

    for(int i=l; i<=r; i++){
        if(happyNumber(i)==1 && primeNumber(i)==1){
            printf("Found Happy Prime:%d \n",i);
            count++;
        }
    }
    printf("Total in this range: %d\n", count);
    printf("\n");

    } while(l!=0 || r!=0);

    return 0;
}

int happyNumber(int n){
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
            return 0;
        }
    }

    if(temp==1){
        return 1;
    }

}

int primeNumber(int n){
    if(n==1){
        return 0;
    }
    if(n==2){
        return 1;
    }
    for(int i=2; i*i<n; i++){
              
        if(n%i==0){
            return 0;
        }
        else{
            return 1;
        }
    }
}