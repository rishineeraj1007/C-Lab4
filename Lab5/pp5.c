#include <stdio.h>

int primeNumber(int n);
int palindromeNumber(int n);
int perfectNumber(int n);

int main(){

    printf("--- Codebreaker Terminal ---\n\n");
    int firewall = 100;
    int energy = 50;
    int n;

    while(firewall>0 && energy>0){
        printf("Firewall: %d | Energy: %d\n", firewall, energy);
        printf("Enter Passcode: ");
        scanf("%d", &n);

        if(primeNumber(n)==1){
            printf("> Prime Number detected! (-15 Firewall)\n");
            firewall= firewall -15;
        }

        if(palindromeNumber(n)==1){
            printf("> Palindrome Number detected! (-25 Firewall)\n");
            firewall= firewall-25;
        }

        if(perfectNumber(n)==1){
            printf("> Perfect Number detected! (-40 Firewall)\n");
            firewall= firewall-40;
        }

        if(primeNumber(n)==0 && palindromeNumber(n)==0 && perfectNumber(n)==0){
            printf("> No vulnerabilities found.\n");
        }

        energy = energy -10;

        if(firewall<=0){
            printf("=== HACK SUCCESSFUL! Firewall breached. ===\n");
        }

        else if(energy<=0){
            printf("=== HACK FAILED! Energy depleted. ===\n");
        }

        printf ("\n");



    }



    return 0;
}

int primeNumber(int n){
    if(n==1){
        return 0;
    }
    if(n==2){
        return 1;
    }
    for(int i=2; i*i<=n; i++){
              
        if(n%i==0){
            return 0;
        }
        
    }
    return 1;
}

int perfectNumber(int n){
    int sum = 0;
    for (int i=1; i<n; i++){
        if (n%i==0){
            sum = sum +i;
        }
    }

    if(sum == n){
        return 1;
    }
    else{
        return 0;
    }
}

int palindromeNumber(int n){
    int temp=n;
    int temp1 = n;
    int reverse=0;
    int digits=0;
    int digit;

    while(temp!=0){
        temp=temp/10;
        digits++;

    }

    for(int i=0; i<digits; i++){
        digit = temp1%10;
        reverse = reverse*10 + digit;
        temp = temp/10;
    }

    if(reverse==n){
        return 1;
    }
    else{
        return 0;
    }
}