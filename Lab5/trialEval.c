#include <stdio.h>
int clampToRange (int value, int low, int high);

int main(){
    int T;
    scanf("%d", &T);
    int value, low, high;
    for ( int i=0; i<T; i++){
        scanf ("%d%d%d", &value, &low, &high);
        int output=clampToRange (value, low, high);
        printf ("%d\n", output);
    }

    return 0;
}

int clampToRange (int value, int low, int high){
    if(value >=low && value <= high){
        return value;
    }
    else if(value < low){
        return low;
    }
    else {
        return high;
    }
}