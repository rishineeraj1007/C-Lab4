#include <stdio.h>
#include <ctype.h>
#include <string.h>

int countWords (const char s[]);

int main(){
    char line[201];
    scanf(" %200[^\n]", line);

    printf("%d", countWords(line));


    return 0;
}

int countWords (const char s[]){
    int words=0;
    int inWord = 0;

    for(int i=0; s[i]!='\0'; i++){
        if(isspace((unsigned char)s[i])){
            inWord = 0;
        }
        else if(inWord==0){
            inWord=1;
            words++;
        }
    }

    return words;
}
