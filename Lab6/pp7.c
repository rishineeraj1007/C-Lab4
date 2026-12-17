#include <stdio.h>

int main(){

int n;
printf ("Enter integer n: ");
scanf("%d", &n);

int number[n];

printf("Enter %d integers in ascending order: ",n);
for (int i=0; i<n; i++){
    scanf ("%d", &number[i]);
}

int target;
int index=-1;

printf("Enter target: ");
scanf("%d", &target);



for(int i=0; i<n; i++){
    int left=0;
    int right=n-1;
    int mid= left + (right-left)/2;
    if(number[mid]==target){
        index=mid;
        break;
    }
    else if (number[mid]<target){
        left=mid+1;
    }
    else{
        right=mid=1;
    }
}

printf ("Found at index %d", index);

}