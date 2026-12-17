#include <stdio.h>
int main()
{
int N,temp,t;
int s=0;
scanf("%d", &N);
scanf("%d", &temp);
for (int i=1; i<N; i++){
    t=temp;
    scanf("%d",&temp);
    if(t>temp){
        s++;
    }
    
}    
printf("%d\n", s);
return 0;
}