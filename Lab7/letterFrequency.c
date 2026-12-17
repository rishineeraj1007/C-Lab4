#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){
    char line[201];
    int freq[26] = {0};
    scanf(" %200[^\n]", line);

    for(int i=0; line[i]!='\0'; i++){
        if(isalpha((unsigned char)line[i])){
            freq[tolower((unsigned char)line[i]) - 'a']++;
        }
    }

    int best = -1;
    for(int i=0; i<26; i++){
        if(freq[i]>0){
            printf("%c: %d\n", 'a'+i, freq[i]);
            if(best==-1 || freq[i]>freq[best]){
                best = i;

            }
        }

    }
    if (best!=-1){
        printf("Most frequent letter is %c (%d times)", 'a'+best, freq[best]);
    }

    return 0;
    


}    