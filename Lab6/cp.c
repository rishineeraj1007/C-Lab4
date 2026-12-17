#include <stdio.h>

int main(){

int n;
printf ("Enter integer n: ");
scanf("%d", &n);

int number[n];
int temp;

printf("Enter %d marks: ",n);
for (int i=0; i<n; i++){
    scanf ("%d", &number[i]);
}

for (int i=0; i<n-1; i++){
    for( int j=0; j<n-1-i; j++){
        if(number[j]>number[j+1]){
            temp=number[j+1];
            number[j+1]=number[j];
            number[j]=temp;
        }
    }
}

printf ("sorted: ");

for(int i=0; i<n; i++){
    printf("%d ",number[i]);
}


printf("\nHighest: %d\n", number[n-1]);
printf("Lowest: %d\n", number[0]);

for(int i=n-2; i>=0; i--){
    if(number[i]!= number[n-1]){
        printf("Second-highest distinct mark: %d\n", number[i]);
        break;
    }

}
}