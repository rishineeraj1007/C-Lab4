#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){

    int line0;
    int line1;
    int line2;
    int line3;
    int line4;
    int line5;
    int line6;
    int line7;
    char line[201];
    printf("Enter roll no.: ");
    scanf(" %200[^\n]", line);

    if (line[0]=='U'){
        line0 = 1;       
    }else{
        line0 = 0;
        printf("Invalid at position 1: Expexted 'U'. ");
        return 0;
    }

    if (isdigit((unsigned char)line[1])){
        line1=1
    }




    return 0;
}    