#include <stdio.h>

void reverse(int *a, int n){
    int *lo=a;
    int *hi=a+n-1;git

    while(lo<hi){
        int temp=*lo;
        *lo=*hi;
        *hi=temp;
        lo++;
        hi--
    }
} 