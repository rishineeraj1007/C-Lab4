#include <stdio.h>
#include <string.h>
#include <ctype.h>
 
int dial_index(char c);
int dial_steps(char from, char to);
 
int main(){
    char line[201];
    scanf(" %200[^\n]", line);
     
     
    return 0;
}
 
int dial_index(char c){
    int index =-1;
    if (islower((unsigned char)c)){
        index = c -'a';
    }
      
    if (isupper((unsigned char)c)){
        index = c -'A';
    }
      
    return index;
}

int dial_steps(char from, char to){
    int fromIndex = dial_index(from);
    int toIndex = dial_index(to);
    
    if(toIndex-forIndex>=0 && toIndex-fromIndex<=13){
        return toIndex-fromIndex;
    }
    
    if(fromIndex-toIndex>=0 && fromIndex-toIndex<=13){
        return fromIndex-toIndex;
    }
    
    if(toIndex-fromIndex>13 && toIndex-fromIndex<26){
        return 26 - toIndex + fromIndex;
    }
    
    if (fromIndex-toIndex>13 && fromIndex-toIndex<26){
        return 26 - fromIndex + toIndex;
    }
    
    
}