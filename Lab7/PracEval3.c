#include <stdio.h>
#include <ctype.h>

int main(){
    char word[101];
    int count[26] = {0};

    scanf("%s", word);

    for ( int i=0; word[i]!='\0' ; i++){
        if (isalpha (word[i])){
            count[tolower(word[i]) - 'a']++;
        }
        
        
    }

    for ( int i=0; word[i]!= '\0'; i++){
        if(count[tolower(word[i]) - 'a'] ==1){
            printf("%c\n", word[i]);
            return 0;
        }
       
    }


printf("NONE");
return 0;

}

