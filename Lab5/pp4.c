#include <stdio.h>
#include <math.h>

int encryption(int n);

int main(){
    printf ("--- Enigma Encryption Engine ---\n");

    int n;
    printf("Enter numeric passcode: ");
    scanf("%d", &n);

    printf("Encrypting...\n\n");

    printf("Original Passcode: %d\n", n);
    printf("Encrypted Passcode: %d", encryption(n));

    return 0;
}

int encryption(int n){
    int rotor1=1;
    int rotor2=2;
    int rotor3=3;
    int encrypted=0;
    int multiplier=1;
    

    int digits=0;
    int temp = n;
    while(temp!=0){
        temp = temp/10;
        digits++;
    }

    for(int i=1; i<=digits; i++){

        int part1 = n%10;
        int part2 = rotor1 + rotor2 + rotor3;
        int encryptedDigit= (part1+part2)%10;
        encrypted = encryptedDigit*multiplier + encrypted;
        n=n/10;
        multiplier=multiplier*10;

        rotor1++;
        if(rotor1==10){
            rotor1=0;
            rotor2++;
            if(rotor2==10){
            rotor2=0;
            rotor3++;
            }
        }
        



    }

    return encrypted;

}