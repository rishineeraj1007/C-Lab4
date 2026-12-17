#include <stdio.h>

int main(){

int n;

scanf("%d", &n);

int elements[n];

for(int i=0; i<n; i++){
    scanf("%d", &elements[i]);
}

int finalCount =1;
int tempCount =1;

for(int i=1; i<n; i++){
    if(elements[i]>elements[i-1]){
        tempCount++;
    }
    else if(elements[i]<=elements[i-1]){
        finalCount = tempCount;
        tempCount = 1;
    }
}

printf("%d\n", finalCount);

return 0;


}