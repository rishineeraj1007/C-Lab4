#include <stdio.h>

int main(){
    
int n;
int count =0;

scanf("%d", &n);

int elements[n];


for (int i=0; i<n; i++){
scanf("%d", &elements[i]);
}

for (int i=0; i<n; i++){
    int temp = elements[i];
    int repeat=0;
    for(int j=0; j<n; j++){
        if(i==j){
            continue;
        }
        if( elements[j] == temp){
            repeat= 1;
        }
        }
        if(repeat==0){
            count++;
            
    }
}

printf("%d\n",count);



return 0;
}