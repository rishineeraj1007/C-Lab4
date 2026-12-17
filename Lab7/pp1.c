#include <stdio.h>
#include <ctype.h>
#include <string.h>

int characters (const char s[]);
int letters (const char s[]);
int digits (const char s[]);
int spaces (const char s[]);
int vowels (const char[]);
int words (const char []);

int main(){
    char line[201];
    printf("Enter a line: ");
    scanf(" %200[^\n]", line);
    printf("characters: %d\n", characters(line));
    printf("letters: %d\n", letters(line));
    printf("digits: %d\n", digits(line));
    printf("spaces: %d\n", spaces(line));
    printf("vowels: %d\n", vowels(line));
    printf("words: %d\n", words(line));

    return 0;

}

int characters (const char s[]){
    int characters =0;
    for(int i=0; s[i]!='\0'; i++){
        characters++;
    }
    return characters;
}

int letters (const char s[]){
    int letters = 0;
    for(int i=0; s[i]!='\0'; i++){
        if(isalpha((unsigned char)s[i])){
            letters++;
        }
    }
    return letters;
}

int digits (const char s[]){
    int digits=0;
    for(int i=0; s[i]!='\0'; i++){
        if(isdigit((unsigned char)s[i])){
            digits++;
        }
    }
    return digits;
}

int spaces (const char s[]){
    int spaces=0;
    for(int i=0; s[i]!='\0'; i++){
        if(isspace((unsigned char)s[i])){
            spaces++;
        }
    }
    return spaces;
}

int vowels (const char s[]){
    int vowels=0;
    for(int i=0; s[i]!='\0'; i++){
        char c= tolower((unsigned char)s[i]);
        if( c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ){
            vowels++;
        }
    }
    return vowels;
}

int words (const char s[]){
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
