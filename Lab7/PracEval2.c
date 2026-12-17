#include <stdio.h>


int main(){
    char text[100];
    int lb = 0;
    int rb = 0;
    int j =-1;
    int count=0;
    int order=0;
    scanf("%s", text);

    for (int i=0; text[i] !='\0' ; i++){
        if(text[i] == '(' ){
            lb++;
        }
        if(text[i] == ')' ){
            rb++;
        }
        j++;
    }

    if (lb == rb){
       count = 1;
    }
    if (text[j] == ')' && text[0] == '('){
        order =1;
    }

    if (count == 1 && order == 1){
        printf("YES");
    }
    else{
        printf("NO");
    }

return 0;
}