#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
    char line[201];
    printf("Enter text: ");
    scanf(" %200[^\n]", line);

    int inWord= 0;
    for(int i=0; line[i]!='\0'; i++){
        if(isspace((unsigned char)line[i])){
            inWord = 0;
        }
        else if(inWord==0){
            inWord = 1;
            line[i] = toupper((unsigned char)line[i]);
        }
        else if(inWord==1){
            line[i] = tolower((unsigned char)line[i]);
        }
       

    }

    printf("%s\n", line);

    return 0;
}