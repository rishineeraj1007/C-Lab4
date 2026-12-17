#include <stdio.h>

void castleBuilder(int n);

int main(){
    int n;
    printf("---ASCII Art Castle Builder---");
    printf("Enter scale size N (>=3): ");
    scanf("%d", &n);
    castleBuilder(n);


return 0;
}

void castleBuilder(int n){
    for(int i=1; i<n; i++){
        for(int j=0; j<n-i; j++){
            printf(" ");
        }
        for(int k=1; k<2*i; k++){
            printf("*");
        }
        printf("\n");
    }
}